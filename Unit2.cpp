//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"

#include "Unit4.h"
#include "Unit3.h"

//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2* Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner) : TForm(Owner) {}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button1Click(TObject* Sender)
{
    FDQuery1->Close();
    FDQuery1->SQL->Text =
        "INSERT INTO absences(id_stagiaire,date_absence,type_absence,commentaire)"
        "VALUES(:i,:d,:t,:c)";
    FDQuery1->ParamByName("i")->AsInteger = cmbStagiaire->ItemIndex + 1;
    FDQuery1->ParamByName("d")->AsDate = DateTimePicker1->Date;
    FDQuery1->ParamByName("t")->AsString = cmbType->Text;
    FDQuery1->ParamByName("c")->AsString = Memo1->Text;
    FDQuery1->ExecSQL();

    ShowMessage("done!");
}
//---------------------------------------------------------------------------

