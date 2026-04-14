//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
#include <System.Classes.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.Dialogs.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Menus.hpp>
#include <Vcl.StdCtrls.hpp>
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.ComCtrls.hpp>
#include <System.ImageList.hpp>
#include <Vcl.ImgList.hpp>
#include <Vcl.Imaging.pngimage.hpp>
#include <Vcl.Skia.hpp>
#include <Vcl.Dialogs.hpp>
#include <Vcl.Menus.hpp>
//---------------------------------------------------------------------------
class room {
protected:
	int x1;
	int y1;
	int x2;
	int y2;
	int id;
	char purpose[150];
	char person[150];
	int area()	 {return ((abs(x2 - x1) * abs(y2 - y1)))/1000;}
public:
	void setId(int Id) { id = Id; }
	void setX1(int X1) { x1 = X1; }
	void setY1(int Y1) { y1 = Y1; }
	void setX2(int X2) { x2 = X2; }
	void setY2(int Y2) { y2 = Y2; }
	void setPurpose(const char* Purpose) { strncpy_s(purpose, sizeof(purpose), Purpose, sizeof(purpose) - 1); }
	void setPerson(const char* Person) { strncpy_s(person, sizeof(person), Person, sizeof(person) - 1); }
	virtual int getType() const { return 0; }
	virtual void Draw(TCanvas* cs);
	room(int Id, char* Purpose, char* Person, int X1, int Y1, int X2, int Y2);
	~room(){}
	int GetX1()				{ return(x1);			 }
	int GetY1()				{ return(y1); 			 }
	int GetX2()				{ return(x2); 			 }
	int GetY2()				{ return(y2); 			 }
	int Id() 				{ return (id); 			 }
	char* Purpose() 		{ return (purpose); 	 }
	char* Person() 			{ return (person); 		 }
	int Area() 				{ return (area()); 		 }
};
class wh_room : public room {
public:
	int capacity;
	int weight;
	int getType() const override { return 1; }
	wh_room(int Id, char* Purpose, char* Person, int X1, int Y1, int X2, int Y2, int Capacity, int Weight);
	bool canaddmore(int additionalWeight) { return (weight + additionalWeight <= capacity); }
	void addweight(int additionalWeight)  { weight += additionalWeight; 				    }
	void Draw(TCanvas* cs) override;
};
class ws_room : public room {
public:
	int capacity;
	int weight;
	int unique_pr_count;
	char** unique_pr_names;
	 ~ws_room() {
		for (int i = 0; i < unique_pr_count; ++i) {
			delete[] unique_pr_names[i];
		}
		delete[] unique_pr_names;
	}
	void Draw(TCanvas* cs) override;
	void ProcessProduct(char* pr_name);
	int getType() const override { return 2; }
	ws_room(int Id,char* Purpose, char* Person, int X1, int Y1, int X2, int Y2, int Capacity, int Weight);
	bool canaddmore(int additionalWeight) { return (weight + additionalWeight <= capacity); }
	void addweight(int additionalWeight) { weight += additionalWeight; }
};
//---------------------------------------------------------------------------
class product{
	private:
	char pr_name[200];
	int quantity;
	int wh_number;
	public:
	float weight;
	product(char* pr_name, int Quantity, float Weight, int Wh_number);
	char* Getpr_name()	{ return pr_name;	}
	int GetQuantity()	{ return quantity; 	}
	float GetWeight()   	{ return weight; 	}
	int Getwh_number()	{ return wh_number; }
};
//---------------------------------------------------------------------------
const char* StrConvert(String Filename);
void addProductWeight(room* rooms[], int roomCount, product* products[], int productCount);
int getRoomWeight(const room* r);
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
class TMainForm : public TForm
{
__published:	// IDE-managed Components
	TPanel *Panel2;
	TPanel *Panel3;
	TLabel *Label1;
	TTabSheet *TabSheet1;
	TTabSheet *TabSheet2;
	TPanel *Panel1;
	TListView *ListViewRoom;
	TButton *SaveButton;
	TPageControl *TPageControl;
	TTabSheet *TabSheet3;
	TLabel *Label2;
	TListView *ProductListView;
	TButton *OpenFileButton;
	TPanel *Panel4;
	TSplitter *Splitter1;
	TPaintBox *PaintBox1;
	TPanel *Panel5;
	TEdit *Edit1;
	TButton *SearchButton;
	TComboBox *SortComboBox;
	TOpenDialog *OpenDialog1;
	TPopupMenu *PopupMenu1;
	TMenuItem *AddButton;
	TMenuItem *ChangeButton;
	TMenuItem *DeleteButton;
	TPanel *Panel6;
	TLabel *Label3;
	TLabel *Label4;
	TPanel *Panel7;
	TLabel *Label5;
	TEdit *Edit2;
	TPanel *Panel8;
	TEdit *Edit3;
	TEdit *Edit4;
	TEdit *Edit5;
	TEdit *Edit6;
	TButton *Addproduct;
	TLabel *Label6;
	TLabel *Label7;
	TLabel *Label8;
	TLabel *Label9;
	TLabel *Label10;
	TPopupMenu *PopupMenu2;
	TMenuItem *N1;
	TButton *Searchproduct;
	TLabel *summ_label;
	TLabel *Label11;
	TLabel *Label12;
	TTimer *Timer1;
	TLabel *Label13;
	TLabel *Label14;
	TPanel *Panel9;
	TComboBox *ComboBox1;
	TLabel *Label15;
	TPanel *Panel10;
	TButton *OpenProductFile;
	TButton *SaveProductFile;
	TMenuItem *N2;
	TMenuItem *N3;
	void __fastcall SaveFile(TObject *Sender);
	void __fastcall OpenFile(TObject *Sender);
	void __fastcall AddButtonClick(TObject *Sender);
	void __fastcall DeleteButtonClick(TObject *Sender);
	void __fastcall SearchButtonClick(TObject *Sender);
	void __fastcall ChangeButtonClick(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
	void __fastcall AddproductClick(TObject *Sender);
	void __fastcall DeleteProductClick(TObject *Sender);
	void __fastcall Timer1Timer(TObject *Sender);
	void __fastcall SortComboBoxChange(TObject *Sender);
	void __fastcall ComboBox1Change(TObject *Sender);
	void __fastcall SearchproductClick(TObject *Sender);
	void __fastcall OpenProductFileClick(TObject *Sender);
	void __fastcall SaveProductFileClick(TObject *Sender);
	void __fastcall N3Click(TObject *Sender);
	void __fastcall PaintBox1Paint(TObject *Sender);
	void __fastcall N2Click(TObject *Sender);
private:
public:		// User declarations
room** Rooms = new room*[10];
int max_rooms = 15;
product* Products[1000];
int max_products = 1000;
int room_count;
int pr_count;
int ch_number;
bool openchange;
void CustomerView();
void ProductView();
void pr_sum();
void pr_max();
bool change;
int change_number;
	__fastcall TMainForm(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TMainForm *MainForm;
//---------------------------------------------------------------------------
#endif
