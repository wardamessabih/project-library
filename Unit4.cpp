//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit4.h"
#include "Unit3.h"
#include "Unit2.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4* Form4;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner) : TForm(Owner) {}
//---------------------------------------------------------------------------
void __fastcall TForm4::btnLoginClick(TObject* Sender)
{
    FDQuery1->Close();
    FDQuery1->SQL->Text = "SELECT * FROM users WHERE login=:l AND password=:p";
    FDQuery1->ParamByName("l")->AsString = edtLogin->Text;
    FDQuery1->ParamByName("p")->AsString = edtPassword->Text;
    FDQuery1->Open();

    if (!FDQuery1->IsEmpty()) {
        ShowMessage("welcome");
        FormMain->Show();
        this->Hide();
    } else
        ShowMessage("done!");
}
//---------------------------------------------------------------------------

