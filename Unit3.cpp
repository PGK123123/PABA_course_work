//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop
#include "Unit3.h"
#include "Unit1.h"
#include <cstring>
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TAddForma *AddForma;
bool opened = false;
//---------------------------------------------------------------------------
__fastcall TAddForma::TAddForma(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
// перевод строки string в массив типа char
void FromEdittoChar(TEdit* EditControl, char charArray[150]) {
  String TextValue = EditControl->Text;
  AnsiString AnsiText = TextValue;
  strcpy_s(charArray, 150, AnsiText.c_str());
}
void __fastcall TAddForma::Button4Click(TObject *Sender) {
  int addid = StrToInt(Editid->Text);
  char addspecification[150];
  char addperson[150];
  FromEdittoChar(Editspecification, addspecification);
  FromEdittoChar(Editperson, addperson);
  int addx1 = StrToInt(Editx1->Text);
  int addy1 = StrToInt(Edity1->Text);
  int addx2 = StrToInt(Editx2->Text);
  int addy2 = StrToInt(Edity2->Text);
  int addcapacity = StrToInt(Edit1->Text);
  if (MainForm->openchange) {
	if (MainForm->ch_number >= 0 && MainForm->ch_number < MainForm->room_count) {
	  room* currentRoom = MainForm->Rooms[MainForm->ch_number];
	  currentRoom->setId(addid);
	  currentRoom->setPurpose(addspecification);
	  currentRoom->setPerson(addperson);
	  currentRoom->setX1(addx1);
      currentRoom->setY1(addy1);
      currentRoom->setX2(addx2);
	  currentRoom->setY2(addy2);
      if (currentRoom->getType() == 1) {
        dynamic_cast<wh_room*>(currentRoom)->capacity = addcapacity;
      } else if (currentRoom->getType() == 2) {
        dynamic_cast<ws_room*>(currentRoom)->capacity = addcapacity;
      }
	} else {
	  ShowMessage("Ошибка: Неверный номер комнаты для редактирования.");
	}
  } else {
	if (stricmp(AnsiString(ComboBox1->Text).c_str(), "Другое") == 0)
	  MainForm->Rooms[MainForm->room_count] = new room(addid, addspecification, addperson, addx1, addy1, addx2, addy2);
	else if (stricmp(AnsiString(ComboBox1->Text).c_str(), "Складское") == 0)
	  MainForm->Rooms[MainForm->room_count] = new wh_room(addid, addspecification, addperson, addx1, addy1, addx2, addy2, addcapacity, 0);
	else if (stricmp(AnsiString(ComboBox1->Text).c_str(), "Производственное") == 0)
	  MainForm->Rooms[MainForm->room_count] = new ws_room(addid, addspecification, addperson, addx1, addy1, addx2, addy2, addcapacity, 0);
	MainForm->room_count++;
  }
  MainForm->openchange = false;
  Close();
  MainForm->CustomerView();
  MainForm->PaintBox1->Invalidate();
}
//---------------------------------------------------------------------------
void __fastcall TAddForma::ComboBox1Change(TObject *Sender)
{
if (ComboBox1->Text == "Складское" || ComboBox1->Text == "Производственное")
    {
		Label11->Visible = True;
		Edit1->Visible = True;
	}
	else
    {
		Label11->Visible = False;
		Edit1->Visible = False;
	}
}
//---------------------------------------------------------------------------
void __fastcall TAddForma::FormActivate(TObject *Sender)
{
	if (MainForm->openchange) {
	Editid->Text = MainForm->Rooms[MainForm->ch_number]->Id();
	Editspecification->Text = MainForm->Rooms[MainForm->ch_number]->Purpose();
	Editperson->Text=MainForm->Rooms[MainForm->ch_number]->Person();
	Editx1->Text=MainForm->Rooms[MainForm->ch_number]->GetX1();
	Edity1->Text=MainForm->Rooms[MainForm->ch_number]->GetY1();
	Editx2->Text=MainForm->Rooms[MainForm->ch_number]->GetX2();
	Edity2->Text=MainForm->Rooms[MainForm->ch_number]->GetY2();
	if (MainForm->Rooms[MainForm->ch_number]->getType()==1) {
		wh_room* whr = dynamic_cast<wh_room*>(MainForm->Rooms[MainForm->ch_number]);
		Edit1->Text = whr->capacity;
	}
	else if (MainForm->Rooms[MainForm->ch_number]->getType()==2) {
		ws_room* wsr = dynamic_cast<ws_room*>(MainForm->Rooms[MainForm->ch_number]);
		Edit1->Text = wsr->capacity;
	}
	}
	else{
        Editid->Text = "";
		Editspecification->Text = "";
		Editperson->Text = "";
		Editx1->Text = "";
		Editx2->Text = "";
		Edity1->Text = "";
		Edity2->Text = "";
		Edit1->Text = "";
    }
}
//---------------------------------------------------------------------------

