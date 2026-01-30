//---------------------------------------------------------------------------

#ifndef Unit3H
#define Unit3H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Vcl.DBGrids.hpp>
#include <Vcl.Grids.hpp>
//---------------------------------------------------------------------------
class TForm3 : public TForm
{
  __published: // Composants gérés par l'EDI
    TEdit* edtNom;
    TDBGrid* DBGrid1;
    TButton* btnAdd;
    TButton* btnEdit;
    TButton* btnDelete;
    TEdit* edtPrenom;
    TEdit* edtGroupe;
    TEdit* edtID;
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;
	TLabel *Label4;
	TLabel *Label5;
    void __fastcall btnAddClick(TObject* Sender);
    void __fastcall btnEditClick(TObject* Sender);
    void __fastcall btnDeleteClick(TObject* Sender);
  private: // Déclarations utilisateur
  public: // Déclarations utilisateur
    __fastcall TForm3(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm3* Form3;
//---------------------------------------------------------------------------
#endif

