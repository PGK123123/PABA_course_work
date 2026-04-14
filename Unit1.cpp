//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "Unit3.h"
#include "windows.h"
#include "cstring"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TMainForm *MainForm;
//---------------------------------------------------------------------------
__fastcall TMainForm::TMainForm(TComponent* Owner)
	: TForm(Owner)
{
	Rooms = new room*[10];
	room_count = 0;
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::OpenFile(TObject *Sender) // открытие файла
{
	OpenDialog1->Execute();
	if(OpenDialog1->FileName=="") return;
	String FileName = OpenDialog1->FileName;
	FILE* file;
	file = fopen(StrConvert(FileName), "rt");
	 if (file == NULL) {
		ShowMessage("Ошибка открытия файла");
		return;
	}
	int scan_type,scan_id,scan_x1,scan_y1,scan_x2,scan_y2,scan_capacity;
	char scan_purpose[150];
	char scan_person[150];
	while (!feof(file)) {
		fscanf(file, "%d;%d;%[^;];%[^;];%d;%d;%d;%d\n",&scan_type, &scan_id, scan_purpose, scan_person,&scan_x1, &scan_y1, &scan_x2, &scan_y2);
		if (scan_type==1){
		fscanf(file, ";%d", &scan_capacity);
		Rooms[room_count] = new wh_room(scan_id, scan_purpose, scan_person, scan_x1, scan_y1, scan_x2, scan_y2, scan_capacity,0);
		scan_capacity = 0;
		}
		else if (scan_type==2){
		 fscanf(file, ";%d", &scan_capacity);
		 Rooms[room_count] = new ws_room(scan_id, scan_purpose, scan_person, scan_x1, scan_y1, scan_x2, scan_y2, scan_capacity,0);
		}
		else Rooms[room_count] = new room(scan_id, scan_purpose, scan_person, scan_x1, scan_y1, scan_x2, scan_y2);
		room_count++;
	}
	fclose(file);
	CustomerView();
	PaintBox1->Invalidate();
}
//---------------------------------------------------------------------------
int compareProducts(product* a,product* b) {
	char* str1 = a->Getpr_name();
	char* str2 = b->Getpr_name();
	int len1 = strlen(str1);
	int len2 = strlen(str2);
	int minLen = (len1 < len2) ? len1 : len2;
	for (int i = 0; i < minLen; ++i) {
		char char1 = tolower(str1[i]);
		char char2 = tolower(str2[i]);
		if (char1 < char2) return -1;
		if (char1 > char2) return 1;
	}
	return len1 - len2;
}
void merge(product* arr[], int left, int mid, int right) {
	int n1 = mid - left + 1;
	int n2 = right - mid;
	product* L[n1];
	product* R[n2];
    for (int i = 0; i < n1; i++)
		L[i] = arr[left + i];
	for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

	int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
		if (compareProducts(L[i], R[j]) <= 0) {
            arr[k] = L[i];
			i++;
		} else {
			arr[k] = R[j];
			j++;
		}
		k++;
    }

	while (i < n1) {
		arr[k] = L[i];
		i++;
        k++;
	}

	while (j < n2) {
		arr[k] = R[j];
		j++;
		k++;
	}
}
void mergeSort(product* arr[], int left, int right) {
	if (left < right) {
		int mid = left + (right - left) / 2;
		mergeSort(arr, left, mid);
		mergeSort(arr, mid + 1, right);
		merge(arr, left, mid, right);
	}
}
void __fastcall TMainForm::SaveFile(TObject *Sender) // сохранение файла
{
	OpenDialog1->Execute();
	String FileName = OpenDialog1->FileName;
	FILE* file1;
	file1 = fopen(StrConvert(FileName),"wt");
	for (int i = 0; i < room_count; i++) {
	fprintf(file1, "%d;%d;%s;%s;%d;%d;%d;%d", Rooms[i]->getType(), Rooms[i]->Id(), Rooms[i]->Purpose(), Rooms[i]->Person(), Rooms[i]->GetX1(), Rooms[i]->GetY1(), Rooms[i]->GetX2(), Rooms[i]->GetY2());
	wh_room* wh = dynamic_cast<wh_room*>(Rooms[i]);
	ws_room* ws = dynamic_cast<ws_room*>(Rooms[i]);
	if (wh) {
      fprintf(file1, ";%d", wh->capacity);
	} else if (ws) {
	  fprintf(file1, ";%d", ws->capacity);
	}
	fprintf(file1, "\n");
  }
	fclose(file1);
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::AddButtonClick(TObject *Sender) // добавление
{
	AddForma->ShowModal();
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::DeleteButtonClick(TObject *Sender) {
	if (room_count == 0) return;
	int del_number = ListViewRoom->ItemIndex;
	if (del_number == -1 || del_number >= room_count) {
		ShowMessage("Неверная комната выбрана для удаления!");
        return;
	}
	if (MessageDlg("Вы действительно хотите удалить запись?", mtConfirmation, TMsgDlgButtons() << mbYes << mbNo, 0) == mrNo) return;
	delete Rooms[del_number];
	Rooms[del_number] = nullptr;
	for (int i = del_number; i < room_count - 1; ++i) {
        Rooms[i] = Rooms[i + 1];
	}
	Rooms[room_count - 1] = nullptr;
	room_count--;
	CustomerView();
    PaintBox1->Invalidate();
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::SearchButtonClick(TObject *Sender) // поиск
{
	bool found = false;
	int roomId = StrToInt(Edit1->Text);
	for (int i = 0; i < room_count; ++i) {
		if (Rooms[i] != nullptr && Rooms[i]->Id() == roomId) {
				String roomDetails = Format("ID: %d\nПлощадь: %d м^2\nНазначение: %s\nЗаведующий: %s", Rooms[i]->Id(), Rooms[i]->Area(), Rooms[i]->Purpose(), Rooms[i]->Person());
				ShowMessage(roomDetails);
				found = true;
				break;
			}
	}
	if (!found) {
		ShowMessage("Помещение с таким ID не найдено");
	}
	CustomerView();
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::ChangeButtonClick(TObject *Sender) // изменение
{
	openchange = true;
	if (room_count==0) { return; }
	ch_number = ((int)ListViewRoom->Items->Item[ListViewRoom->ItemIndex]->Data);
	AddForma->ShowModal();
}
//---------------------------------------------------------------------------
// Функции и методы классов
	const char* StrConvert(String Filename){
	AnsiString ansiStr = AnsiString(Filename); // AnsiString: Преобразует строку System::String в строку AnsiString (ANSI-строку).
	const char* charArray = ansiStr.c_str();   // .c_str(): Извлекает указатель на строку в формате const char * из объекта AnsiString
	return charArray;
}
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
void __fastcall TMainForm::FormClose(TObject *Sender, TCloseAction &Action)
{
 for (int i = 0; i < room_count; ++i) {
		delete Rooms[i];
		Rooms[i] = nullptr;
	}
	delete[] Rooms;
	Rooms = nullptr;
}
//---------------------------------------------------------------------------
room::room(int Id, char* Purpose, char* Person, int X1, int Y1, int X2, int Y2) {
	id = Id;
	strcpy(purpose, Purpose);
	strcpy(person, Person);
	x1 = X1;
	y1 = Y1;
	x2 = X2;
	y2 = Y2;
}
//---------------------------------------------------------------------------
wh_room::wh_room(int Id, char* Purpose, char* Person, int X1, int Y1, int X2, int Y2, int Capacity, int Weight) : room(Id, Purpose, Person, X1, Y1, X2, Y2) {
	capacity = Capacity;
	weight = Weight;
}
//---------------------------------------------------------------------------
ws_room::ws_room(int Id, char* Purpose, char* Person, int X1, int Y1, int X2, int Y2, int Capacity, int Weight) : room(Id, Purpose, Person, X1, Y1, X2, Y2) {
	capacity = Capacity;
	weight = Weight;
}
//---------------------------------------------------------------------------
product::product(char* Pr_name, int Quantity, float Weight, int Wh_number){
		strcpy(pr_name,Pr_name);
		quantity = Quantity;
		weight = Weight;
		wh_number = Wh_number;
	}
//---------------------------------------------------------------------------
void TMainForm::CustomerView()
{
   ListViewRoom->Items->BeginUpdate();
   ListViewRoom->Items->Clear();
   for(int i = 0; i < room_count; i++)
   {
	  TListItem* item = ListViewRoom->Items->Add();
	  item->Caption = Rooms[i]->Id();
	  item->Data = (void*)i;				// индекс массива
	  item->SubItems->Add(Rooms[i]->Area());
	  item->SubItems->Add(Rooms[i]->Purpose());
	  item->SubItems->Add(Rooms[i]->Person());
	   if (wh_room* wh = dynamic_cast<wh_room*>(Rooms[i])) {
			item->SubItems->Add(IntToStr(wh->capacity));
			item->SubItems->Add(wh->weight);
		}
        if (ws_room* ws = dynamic_cast<ws_room*>(Rooms[i])) {
			item->SubItems->Add(IntToStr(ws->capacity));
			item->SubItems->Add(ws->weight);
			item->SubItems->Add(ws->unique_pr_count);
		}
   }
   ListViewRoom->Items->EndUpdate();
   for (int i = 0; i < room_count; ++i) {
   if (Rooms[i]) {
	Rooms[i]->Draw(PaintBox1->Canvas);
  }
}
}
//---------------------------------------------------------------------------
void TMainForm::ProductView()
{
	ProductListView->Items->BeginUpdate();
	ProductListView->Items->Clear();
	for (int i = 0; i < pr_count; i++) {
	  TListItem* item = ProductListView->Items->Add();
	  item->Caption = Products[i]->Getpr_name();
	  item->Data = (void*)i;
	  item->SubItems->Add(Products[i]->GetQuantity());
	  item->SubItems->Add(Products[i]->GetWeight());
	  item->SubItems->Add(Products[i]->Getwh_number());
	}
	ProductListView->Items->EndUpdate();
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::AddproductClick(TObject *Sender) {
	char addname[150];
	FromEdittoChar(Edit3, addname);
	int addweight = StrToInt(Edit5->Text);
	int addquantity = StrToInt(Edit4->Text);
	int addadress = StrToInt(Edit6->Text);
	product* NewProduct = new product(addname, addquantity, addweight, addadress);
	bool productAdded = false;
	for (int i = 0; i < room_count; i++) {
		if (NewProduct->Getwh_number() == Rooms[i]->Id()) {
			wh_room* whr = dynamic_cast<wh_room*>(Rooms[i]);
			ws_room* wsr = dynamic_cast<ws_room*>(Rooms[i]);
			if (whr != nullptr) {
				if (whr->canaddmore(NewProduct->GetQuantity() * NewProduct->GetWeight())) {
					whr->addweight(NewProduct->GetQuantity() * NewProduct->GetWeight());
					if (change){
					Products[change_number] = NewProduct;
					productAdded = true;
					}
					else { Products[pr_count] = NewProduct;
					pr_count++;
					productAdded = true;
					break;
					}
				} else {
					ShowMessage("Недостаточно места на складе!");
					break;
				}
			} else if (wsr!=nullptr) {
					  if (wsr->canaddmore(NewProduct->GetQuantity() * NewProduct->GetWeight())) {
						wsr->addweight(NewProduct->GetQuantity() * NewProduct->GetWeight());
						wsr->ProcessProduct(NewProduct->Getpr_name());
						if (change){ \
						Products[change_number] = NewProduct;
						}
						else {Products[pr_count] = NewProduct;
						pr_count++;
						productAdded = true;
						break;
						}
					  }
				   }
			else {
				ShowMessage("Комната не является складом!");
				break;
			}
		}
	}
	if (!productAdded) {
		delete NewProduct;
		ShowMessage("Склад с указанным номером не найден!");
	}
	change = false;
	Edit3->Text = "";
	Edit4->Text = "";
	Edit5->Text = "";
	Edit6->Text = "";
	ProductView();
	CustomerView();
	pr_sum();
	pr_max();
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::DeleteProductClick(TObject *Sender)
{
	int delnumber = (int)ProductListView->Items->Item[ProductListView->ItemIndex]->Data;
	if(pr_count==0 || delnumber<0 || delnumber>pr_count) return;
	for (int i = delnumber; i < pr_count; i++) {
		Products[i]=Products[i+1];
	}
	pr_count--;
	ProductView();
}
//---------------------------------------------------------------------------
void TMainForm::pr_sum(){
int summ = 0;
	for (int i = 0; i < pr_count; i++) {
		summ+=(Products[i]->GetWeight()*Products[i]->GetQuantity());
	}
	Label11->Caption = IntToStr(summ);
}
//---------------------------------------------------------------------------
void TMainForm::pr_max(){
int max = 0;
for (int i = 0; i < pr_count; i++) {
	if (max<(Products[i]->GetWeight()*Products[i]->GetQuantity())) max =  (Products[i]->GetWeight()*Products[i]->GetQuantity());
}
	Label12->Caption = IntToStr(max);
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::Timer1Timer(TObject *Sender)
{
	TDateTime now = Now();
	   String formattedDateTime = now.FormatString("dd.mm.yyyy hh:nn:ss");
	   Label14->Caption = formattedDateTime;
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::SortComboBoxChange(TObject *Sender)
{
		room* sortedRooms[10] = {nullptr};
        int roomCount = 0;
		for (int i = 0; i < 10; i++) {
			if (Rooms[i] != nullptr) {
				sortedRooms[roomCount++] = Rooms[i];
			}
		}
	if (SortComboBox->Text == "по площади") {
		for (int i = 0;i<roomCount-1;i++) {
			for (int j = 0; j < roomCount-i-1;j++) {
				if (sortedRooms[j]->Area() > sortedRooms[j + 1]->Area()) {
					room* tmp = sortedRooms[j];
					sortedRooms[j]=sortedRooms[j+1];
					sortedRooms[j+1]=tmp;
				}
			}
		}
	}
	if (SortComboBox->Text == "по весу") {
		for (int i = 0; i < roomCount-1; i++) {
			for (int j = 0;j < roomCount-i-1; j++) {
			  if (sortedRooms[j] != nullptr && sortedRooms[j+1] != nullptr && getRoomWeight(sortedRooms[j]) > getRoomWeight(sortedRooms[j + 1])) {
					room* tmp = sortedRooms[j];
					sortedRooms[j]=sortedRooms[j+1];
					sortedRooms[j+1]=tmp;
			}
			}
		}
	}
	for (int i = 0; i < roomCount; ++i) {
			Rooms[i] = sortedRooms[i];
		}
		for (int i = roomCount; i < 10; ++i) {
			Rooms[i] = nullptr;
		}
	CustomerView();
}
//---------------------------------------------------------------------------
int getRoomWeight(const room* r) {
	if (!r) return 0;
    if (const wh_room* wh_roomPtr = dynamic_cast<const wh_room*>(r)) {
        return wh_roomPtr->weight;
    } else if (const ws_room* ws_roomPtr = dynamic_cast<const ws_room*>(r)) {
        return ws_roomPtr->weight;
    } else {
        return 0;
	}
}
//---------------------------------------------------------------------------
void __fastcall TMainForm::ComboBox1Change(TObject *Sender) {
	product* tempProducts[1000];
	for (int i = 0; i < pr_count; ++i) {
		tempProducts[i] = Products[i];
	}

	if (ComboBox1->Text == "по номеру склада") {
		for (int i = 1; i < pr_count; ++i) {
            product* key = tempProducts[i];
            int j = i - 1;
			while (j >= 0 && tempProducts[j]->Getwh_number() > key->Getwh_number()) {
				tempProducts[j + 1] = tempProducts[j];
                j--;
			}
			tempProducts[j + 1] = key;
        }
	} else if (ComboBox1->Text == "по весу") {
		for (int i = 1; i < pr_count; ++i) {
			product* key = tempProducts[i];
			int j = i - 1;
			while (j >= 0 && tempProducts[j]->GetWeight() > key->GetWeight()) {
				tempProducts[j + 1] = tempProducts[j];
				j--;
			}
			tempProducts[j + 1] = key;
		}
	}
	for (int i = 0; i < pr_count; ++i) {
		Products[i] = tempProducts[i];
	}
ProductView();
}
//---------------------------------------------------------------------------
int binarySearch(product* products[], int count, const char* productName) {
	int left = 0;
	int right = count - 1;

    while (left <= right) {
		int mid = left + (right - left) / 2;

        int comparison = compareProducts(products[mid], (product*)productName);

        if (comparison == 0) {
			return mid;
        } else if (comparison < 0) {
            left = mid + 1;
		} else {
			right = mid - 1;
		}
	}
	return -1; // Не найдено
}
void __fastcall TMainForm::SearchproductClick(TObject *Sender)
{
char productName[200];
	FromEdittoChar(Edit2,productName);
	mergeSort(Products, 0, pr_count - 1);
	int index = binarySearch(Products, pr_count, productName);
	if (index != -1) {
		std::string message = "нашел c именем ";
		message += Products[index]->Getpr_name();
		ShowMessage(message.c_str());
	} else {
		ShowMessage("Продукт не найден!");
	}
}
//---------------------------------------------------------------------------


void __fastcall TMainForm::OpenProductFileClick(TObject *Sender)
{
	OpenDialog1->Execute();
	if(OpenDialog1->FileName=="") return;
	String FileName = OpenDialog1->FileName;
	FILE* file;
	file = fopen(StrConvert(FileName), "rt");
	 if (file == NULL) {
		ShowMessage("Ошибка открытия файла");
		return;
	}
	int error_count = 0;
	char pr_name[150];
	int quantity,wh_num;
	float weight;
	while (!feof(file)) {
		fscanf(file, "%[^;];%d;%f;%d\n", pr_name, &quantity, &weight, &wh_num);
		Products[pr_count] = new product(pr_name,quantity,weight,wh_num);
		if (room_count == 0) {
			ShowMessage("Отсутствуют помещения в базе");
			return;
		}
		for (int i = 0; i < room_count; i++) {
			if (Products[pr_count]->Getwh_number()==Rooms[i]->Id()) {
			wh_room* whr = dynamic_cast<wh_room*>(Rooms[i]);
			ws_room* wsr = dynamic_cast<ws_room*>(Rooms[i]);
			if (whr != nullptr) {
				if (whr->canaddmore(Products[pr_count]->GetQuantity() * Products[pr_count]->GetWeight())) {
					whr->addweight(Products[pr_count]->GetQuantity() * Products[pr_count]->GetWeight());
				}
			}
			else if (wsr !=nullptr) {
				   if (wsr->canaddmore(Products[pr_count]->GetQuantity() * Products[pr_count]->GetWeight())) {
					wsr->addweight(Products[pr_count]->GetQuantity() * Products[pr_count]->GetWeight());
					wsr->ProcessProduct(Products[pr_count]->Getpr_name());
				}
				 }
			}
		if (pr_count == max_products) break;
		}
		pr_count++;
	}
	ShowMessage("Необработанных товаров: " + IntToStr(error_count));
	pr_sum();
	pr_max();
	fclose(file);
	ProductView();
	CustomerView();
}
//---------------------------------------------------------------------------


void __fastcall TMainForm::SaveProductFileClick(TObject *Sender)
{
	OpenDialog1->Execute();
	if(OpenDialog1->FileName=="") return;
	String FileName = OpenDialog1->FileName;
	FILE* file;
	file = fopen(StrConvert(FileName), "wt");
	 if (file == NULL) {
		ShowMessage("Ошибка открытия файла");
		return;
	}
	for (int i = 0; i < pr_count; ++i) {
	if (Products[i] == nullptr) continue;
	fprintf(file, "%s;%d;%.2f;%d\n",Products[i]->Getpr_name(),Products[i]->GetQuantity(),Products[i]->GetWeight(),Products[i]->Getwh_number());
	}
	fclose(file);
  }
//---------------------------------------------------------------------------


void __fastcall TMainForm::N3Click(TObject *Sender)
{
	int chnumber = (int)ListViewRoom->Items->Item[ListViewRoom->ItemIndex]->Data;
	 ws_room* wsr = dynamic_cast<ws_room*>(Rooms[chnumber]);
	 if (wsr) {
	 UnicodeString message = "";
	  for (int i = 0; i < wsr->unique_pr_count; ++i) {
		message += wsr->unique_pr_names[i];
		if (i < wsr->unique_pr_count - 1) {
		  message += "\r\n";
			}
		}
        ShowMessage(message);
	 }
	 else ShowMessage("Помещение не является производственным");
}
//---------------------------------------------------------------------------

void __fastcall TMainForm::PaintBox1Paint(TObject *Sender)
{
	for (int i = 0; i < room_count; i++) {
	if (Rooms[i] != nullptr) {
	  Rooms[i]->Draw(PaintBox1->Canvas);
	}
  }
  PaintBox1->Canvas->Font->Size = 14;
  PaintBox1->Canvas->TextOut(450,370,"План здания ООО АБВ");
}
//---------------------------------------------------------------------------
void ws_room::ProcessProduct(char* pr_name) {
			bool found = false;
			for (int i = 0; i < unique_pr_count; ++i) {
				if (strcmp(unique_pr_names[i], pr_name) == 0) {
					found = true;
					break;
				}
			}
			if (!found) {
				char* newProductName = new char[strlen(pr_name) + 1];
				strcpy(newProductName, pr_name);
				char** newUniqueProductNames = new char*[unique_pr_count + 1];
				for (int i = 0; i < unique_pr_count; ++i) {
					newUniqueProductNames[i] = unique_pr_names[i];
				}
				newUniqueProductNames[unique_pr_count] = newProductName;
				delete[] unique_pr_names;
				unique_pr_names = newUniqueProductNames;
				unique_pr_count++;
			}
}
void room::Draw(TCanvas* cs){
	cs->Rectangle(x1, y1, x2, y2);
	int centerX = (x1 + x2) / 2;
    int centerY = (y1 + y2) / 2;
    cs->Font->Size = 8;
    cs->TextOut(centerX, centerY, IntToStr(id));
}
void wh_room::Draw(TCanvas* cs) {
	cs->Brush->Color = clAqua;
	cs->Brush->Style = bsSolid;
	room::Draw(cs);
	cs->Pen->Color = clLime;
	int shelfWidth = (x2 - x1) - 20;
	int shelfHeight = 10;
	int shelfSpacing = 5;
	int numShelves = (y2 - y1 - 20) / (shelfHeight + shelfSpacing);
	if (numShelves > 0) {
        for (int i = 0; i < numShelves; ++i) {
			int y = y1 + 10 + i * (shelfHeight + shelfSpacing);
			cs->Brush->Color = clAqua;
			cs->Rectangle(x1 + 10, y, x1 + 10 + shelfWidth, y + shelfHeight);
        }
	}
	int centerX = (x1 + x2) / 2;
	int centerY = (y1 + y2) / 2;
	cs->Font->Size = 8;
	cs->Brush->Color = clWhite; // Ensure text is visible
	cs->TextOut(centerX, centerY, IntToStr(id));
	cs->Pen->Color = clBlack;
}
void ws_room::Draw(TCanvas* cs) {
	cs->Brush->Color = clLime;
	room::Draw(cs);
	cs->Pen->Color = clGray;
	int workstationWidth = (x2 - x1) / 3;
	int workstationHeight = 20;
	int workstationSpacing = 10;
	int centerX = (x1 + x2) / 2;
	int centerY = (y1 + y2) / 2;
	cs->Font->Size = 8;
	cs->Brush->Color = clWhite; // Ensure text is visible
	cs->TextOut(centerX, centerY, IntToStr(id));
	for (int i = 0; i < 2; ++i) {
        cs->Rectangle(x1 + i * (workstationWidth + workstationSpacing) + 10, y1 + 10 + workstationSpacing,
					   x1 + (i + 1) * (workstationWidth + workstationSpacing) + 10, y1 + 10 + workstationHeight + workstationSpacing);
	}
	cs->Brush->Color = clWhite;
	cs->Pen->Color = clBlack;
}
UnicodeString charArrayToUnicodeString_Manual(const char* charArray) {
	int len = MultiByteToWideChar(CP_ACP, 0, charArray, -1, nullptr, 0);
	wchar_t* widestr = new wchar_t[len];
	MultiByteToWideChar(CP_ACP, 0, charArray, -1, widestr, len);
	UnicodeString result(widestr);
	delete[] widestr;
	return result;
}
void __fastcall TMainForm::N2Click(TObject *Sender)
{
	change = true;
	int change_number = ProductListView->ItemIndex;
	Edit3->Text = charArrayToUnicodeString_Manual(Products[change_number]->Getpr_name());
	Edit4->Text = Products[change_number]->GetQuantity();
	Edit5->Text = Products[change_number]->GetWeight();
	Edit6->Text = Products[change_number]->Getwh_number();
}
//---------------------------------------------------------------------------

