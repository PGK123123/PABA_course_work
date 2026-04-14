object AddForma: TAddForma
  Left = 0
  Top = 0
  Caption = #1044#1086#1073#1072#1074#1083#1077#1085#1080#1077'/'#1080#1079#1084#1077#1085#1077#1085#1080#1077' '#1079#1072#1087#1080#1089#1080' / '#1041#1044#1055#1055
  ClientHeight = 510
  ClientWidth = 318
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnActivate = FormActivate
  TextHeight = 15
  object Panel1: TPanel
    Left = 0
    Top = 0
    Width = 318
    Height = 510
    Align = alClient
    TabOrder = 0
    object Label1: TLabel
      Left = 93
      Top = 17
      Width = 76
      Height = 19
      Caption = #1042#1074#1077#1076#1080#1090#1077' ID: '
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -14
      Font.Name = 'Segoe UI'
      Font.Style = []
      ParentFont = False
    end
    object Label3: TLabel
      Left = 29
      Top = 61
      Width = 126
      Height = 19
      Caption = #1042#1074#1077#1076#1080#1090#1077' '#1086#1087#1080#1089#1072#1085#1080#1077' : '
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -14
      Font.Name = 'Segoe UI'
      Font.Style = []
      ParentFont = False
    end
    object Label4: TLabel
      Left = 18
      Top = 103
      Width = 151
      Height = 19
      Caption = #1042#1074#1077#1076#1080#1090#1077' '#1079#1072#1074#1077#1076#1091#1102#1097#1077#1075#1086' : '
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -14
      Font.Name = 'Segoe UI'
      Font.Style = []
      ParentFont = False
    end
    object Label9: TLabel
      Left = 29
      Top = 147
      Width = 3
      Height = 15
    end
    object Label10: TLabel
      Left = 74
      Top = 144
      Width = 95
      Height = 19
      Caption = #1042#1099#1073#1077#1088#1080#1090#1077' '#1090#1080#1087': '
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -14
      Font.Name = 'Segoe UI'
      Font.Style = []
      ParentFont = False
    end
    object Label11: TLabel
      Left = 30
      Top = 192
      Width = 139
      Height = 19
      Caption = #1042#1074#1077#1076#1080#1090#1077' '#1074#1084#1077#1089#1090#1080#1084#1086#1089#1090#1100':'
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -14
      Font.Name = 'Segoe UI'
      Font.Style = []
      ParentFont = False
      Visible = False
    end
    object Editid: TEdit
      Left = 175
      Top = 17
      Width = 121
      Height = 23
      TabOrder = 0
    end
    object Editspecification: TEdit
      Left = 175
      Top = 61
      Width = 121
      Height = 23
      TabOrder = 1
    end
    object Editperson: TEdit
      Left = 175
      Top = 103
      Width = 121
      Height = 23
      TabOrder = 2
    end
    object Button4: TButton
      Left = 115
      Top = 461
      Width = 75
      Height = 25
      Caption = #1057#1086#1093#1088#1072#1085#1080#1090#1100
      TabOrder = 3
      OnClick = Button4Click
    end
    object Panel2: TPanel
      Left = 22
      Top = 261
      Width = 278
      Height = 148
      TabOrder = 4
      object Label2: TLabel
        Left = 11
        Top = 8
        Width = 161
        Height = 19
        Caption = #1050#1086#1086#1088#1076#1080#1085#1072#1090#1099' '#1087#1086#1084#1077#1097#1077#1085#1080#1103':'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
      end
      object Label5: TLabel
        Left = 6
        Top = 41
        Width = 17
        Height = 19
        Caption = 'x1:'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
      end
      object Label6: TLabel
        Left = 103
        Top = 41
        Width = 17
        Height = 19
        Caption = 'x2:'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
      end
      object Label7: TLabel
        Left = 5
        Top = 105
        Width = 18
        Height = 19
        Caption = 'y1:'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
      end
      object Label8: TLabel
        Left = 102
        Top = 104
        Width = 18
        Height = 19
        Caption = 'y2:'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
      end
      object Editx1: TEdit
        Left = 29
        Top = 41
        Width = 45
        Height = 27
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
        TabOrder = 0
      end
      object Edity1: TEdit
        Left = 29
        Top = 104
        Width = 45
        Height = 27
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
        TabOrder = 1
      end
      object Editx2: TEdit
        Left = 126
        Top = 41
        Width = 45
        Height = 27
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
        TabOrder = 2
      end
      object Edity2: TEdit
        Left = 126
        Top = 104
        Width = 45
        Height = 27
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -14
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
        TabOrder = 3
      end
    end
    object ComboBox1: TComboBox
      Left = 175
      Top = 144
      Width = 121
      Height = 23
      TabOrder = 5
      Text = #1042#1099#1073#1077#1088#1080#1090#1077' '#1085#1080#1078#1077'...'
      OnChange = ComboBox1Change
      Items.Strings = (
        #1057#1082#1083#1072#1076#1089#1082#1086#1077
        #1055#1088#1086#1080#1079#1074#1086#1076#1089#1090#1074#1077#1085#1085#1086#1077
        #1044#1088#1091#1075#1086#1077)
    end
    object Edit1: TEdit
      Left = 175
      Top = 192
      Width = 121
      Height = 23
      TabOrder = 6
      Text = '0'
      Visible = False
    end
  end
end
