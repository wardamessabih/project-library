//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit3.h"

#include "Unit4.h"

#include "Unit2.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3* Form3;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner) : TForm(Owner) {}
//---------------------------------------------------------------------------
void __fastcall TForm3::btnAddClick(TObject* Sender)
{
    FDQuery1->Close();
    FDQuery1->SQL->Text =
        "INSERT INTO stagiaires(nom,prenom,groupe) VALUES(:n,:p,:g)";
    FDQuery1->ParamByName("n")->AsString = edtNom->Text;
    FDQuery1->ParamByName("p")->AsString = edtPrenom->Text;
    FDQuery1->ParamByName("g")->AsString = edtGroupe->Text;
    FDQuery1->ExecSQL();
    ShowMessage("done!");
}
//---------------------------------------------------------------------------
void __fastcall TForm3::btnEditClick(TObject* Sender)
{
    FDQuery1->Close();
    FDQuery1->SQL->Text =
        "UPDATE stagiaires SET nom=:n,prenom=:p,groupe=:g WHERE id_stagiaire=:id";
    FDQuery1->ParamByName("id")->AsInteger = StrToInt(edtID->Text);
    FDQuery1->ParamByName("n")->AsString = edtNom->Text;
    FDQuery1->ParamByName("p")->AsString = edtPrenom->Text;
    FDQuery1->ParamByName("g")->AsString = edtGroupe->Text;
    FDQuery1->ExecSQL();
}
//---------------------------------------------------------------------------
void __fastcall TForm3::btnDeleteClick(TObject* Sender)
{
    FDQuery1->Close();
    FDQuery1->SQL->Text = "DELETE FROM stagiaires WHERE id_stagiaire=:id";
    FDQuery1->ParamByName("id")->AsInteger = StrToInt(edtID->Text);
    FDQuery1->ExecSQL();
}
//---------------------------------------------------------------------------

