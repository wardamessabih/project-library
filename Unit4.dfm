object Form4: TForm4
  Left = 0
  Top = 0
  Caption = 'Form4'
  ClientHeight = 441
  ClientWidth = 624
  Color = clBeige
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  TextHeight = 15
  object Label1: TLabel
    Left = 127
    Top = 170
    Width = 60
    Height = 14
    Caption = 'Username'
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -12
    Font.Name = 'Arial Rounded MT Bold'
    Font.Style = []
    ParentFont = False
  end
  object Label2: TLabel
    Left = 127
    Top = 220
    Width = 59
    Height = 14
    Caption = 'Password'
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -12
    Font.Name = 'Arial Rounded MT Bold'
    Font.Style = []
    ParentFont = False
  end
  object Label3: TLabel
    Left = 286
    Top = 48
    Width = 59
    Height = 32
    Caption = 'Login'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clMaroon
    Font.Height = -24
    Font.Name = 'Segoe UI'
    Font.Style = [fsUnderline]
    ParentFont = False
  end
  object edtLogin: TEdit
    Left = 200
    Top = 168
    Width = 217
    Height = 42
    TabOrder = 0
  end
  object edtPassword: TEdit
    Left = 200
    Top = 216
    Width = 217
    Height = 39
    TabOrder = 1
  end
  object btnLogin: TButton
    Left = 256
    Top = 272
    Width = 89
    Height = 33
    Caption = 'Login'
    TabOrder = 2
    OnClick = btnLoginClick
  end
  object FDConnection1: TFDConnection
    Params.Strings = (
      'Database=absences'
      'Password=""'
      'User_Name=root'
      'Server=localhost'
      'DriverID=MySQL')
    Left = 568
    Top = 128
  end
  object FDQuery1: TFDQuery
    Connection = FDConnection1
    Left = 568
    Top = 208
  end
  object DataSource1: TDataSource
    Left = 568
    Top = 64
  end
end
