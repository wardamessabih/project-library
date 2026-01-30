object Form2: TForm2
  Left = 0
  Top = 0
  Caption = 'Form2'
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
    Left = 30
    Top = 81
    Width = 44
    Height = 15
    Caption = 'Etudaint'
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -12
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Label2: TLabel
    Left = 18
    Top = 126
    Width = 64
    Height = 15
    Caption = 'Justification'
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -12
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Label3: TLabel
    Left = 30
    Top = 177
    Width = 25
    Height = 15
    Caption = 'Date'
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -12
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Label4: TLabel
    Left = 448
    Top = 51
    Width = 85
    Height = 21
    Caption = 'The reason'
    Font.Charset = ANSI_CHARSET
    Font.Color = clMaroon
    Font.Height = -16
    Font.Name = '@Malgun Gothic'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object cmbStagiaire: TComboBox
    Left = 88
    Top = 78
    Width = 225
    Height = 23
    TabOrder = 0
  end
  object DateTimePicker1: TDateTimePicker
    Left = 88
    Top = 168
    Width = 129
    Height = 33
    Date = 46015.000000000000000000
    Time = 0.666178796294843800
    TabOrder = 1
  end
  object Memo1: TMemo
    Left = 367
    Top = 78
    Width = 249
    Height = 209
    Lines.Strings = (
      'Memo1')
    TabOrder = 2
  end
  object Button1: TButton
    Left = 448
    Top = 320
    Width = 89
    Height = 33
    Caption = 'Save'
    TabOrder = 3
    OnClick = Button1Click
  end
  object ComboBox1: TComboBox
    Left = 88
    Top = 123
    Width = 225
    Height = 23
    TabOrder = 4
    Items.Strings = (
      'Justified'
      'Unjustified')
  end
end
