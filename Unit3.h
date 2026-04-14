//---------------------------------------------------------------------------

#ifndef Unit3H
#define Unit3H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Grids.hpp>
#include <Vcl.ValEdit.hpp>
#include <Vcl.Menus.hpp>
//---------------------------------------------------------------------------
void FromEdittoChar(TEdit* EditControl, char charArray[150]);
class TAddForma : public TForm
{
__published:	// IDE-managed Components
	TPanel *Panel1;
	TEdit *Editid;
	TEdit *Editspecification;
	TEdit *Editperson;
	TButton *Button4;
	TLabel *Label1;
	TLabel *Label3;
	TLabel *Label4;
	TPanel *Panel2;
	TLabel *Label2;
	TLabel *Label5;
	TLabel *Label6;
	TLabel *Label7;
	TLabel *Label8;
	TEdit *Editx1;
	TEdit *Edity1;
	TEdit *Editx2;
	TEdit *Edity2;
	TLabel *Label9;
	TLabel *Label10;
	TComboBox *ComboBox1;
	TLabel *Label11;
	TEdit *Edit1;
		void __fastcall Button4Click(TObject *Sender);
		void __fastcall ComboBox1Change(TObject *Sender);
		void __fastcall FormActivate(TObject *Sender);
private:
public:
	bool openchange;
	int ch_number;
	__fastcall TAddForma(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TAddForma *AddForma;
//---------------------------------------------------------------------------
#endif
