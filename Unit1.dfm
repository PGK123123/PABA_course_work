object MainForm: TMainForm
  Left = 0
  Top = 0
  BorderWidth = 10
  Caption = #1043#1083#1072#1074#1085#1086#1077' '#1084#1077#1085#1102' / '#1041#1044#1055#1055
  ClientHeight = 433
  ClientWidth = 931
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  TextHeight = 15
  object Panel2: TPanel
    Left = 0
    Top = 0
    Width = 931
    Height = 433
    Align = alClient
    Color = clCream
    ParentBackground = False
    TabOrder = 0
    object Panel3: TPanel
      Left = 1
      Top = 1
      Width = 929
      Height = 41
      Align = alTop
      Color = clMoneyGreen
      ParentBackground = False
      TabOrder = 0
      object Label1: TLabel
        Left = 215
        Top = 9
        Width = 324
        Height = 22
        Caption = #1041#1072#1079#1072' '#1076#1072#1085#1085#1099#1093' '#1087#1086#1084#1077#1097#1077#1085#1080#1081' '#1087#1088#1077#1076#1087#1088#1080#1103#1090#1080#1103
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWindowText
        Font.Height = -20
        Font.Name = 'Times New Roman'
        Font.Style = []
        ParentFont = False
      end
      object Label13: TLabel
        Left = 728
        Top = 13
        Width = 28
        Height = 15
        Caption = #1044#1072#1090#1072':'
      end
      object Label14: TLabel
        Left = 762
        Top = 13
        Width = 3
        Height = 15
      end
    end
    object TPageControl: TPageControl
      Left = 1
      Top = 42
      Width = 929
      Height = 390
      ActivePage = TabSheet3
      Align = alClient
      TabOrder = 1
      object TabSheet1: TTabSheet
        Caption = #1058#1072#1073#1083#1080#1094#1072
        object Splitter1: TSplitter
          Left = 147
          Top = 0
          Width = 10
          Height = 360
          ExplicitLeft = 152
          ExplicitHeight = 394
        end
        object Panel1: TPanel
          Left = 0
          Top = 0
          Width = 147
          Height = 360
          Align = alLeft
          AutoSize = True
          BorderWidth = 10
          Color = clCream
          ParentBackground = False
          TabOrder = 0
          object SaveButton: TButton
            Left = 11
            Top = 141
            Width = 124
            Height = 30
            Caption = #1057#1086#1093#1088#1072#1085#1080#1090#1100
            TabOrder = 0
            OnClick = SaveFile
          end
          object OpenFileButton: TButton
            Left = 11
            Top = 196
            Width = 124
            Height = 30
            Caption = #1054#1090#1082#1088#1099#1090#1100' '#1092#1072#1081#1083
            TabOrder = 1
            OnClick = OpenFile
          end
          object Panel5: TPanel
            Left = 11
            Top = 20
            Width = 125
            Height = 53
            Color = clSilver
            ParentBackground = False
            TabOrder = 2
            object Edit1: TEdit
              Left = 1
              Top = 1
              Width = 123
              Height = 23
              Align = alTop
              TabOrder = 0
            end
            object SearchButton: TButton
              Left = 1
              Top = 24
              Width = 123
              Height = 28
              Align = alClient
              Caption = #1055#1086#1080#1089#1082
              TabOrder = 1
              OnClick = SearchButtonClick
            end
          end
          object SortComboBox: TComboBox
            Left = 11
            Top = 93
            Width = 124
            Height = 23
            TabOrder = 3
            Text = #1057#1086#1088#1090#1080#1088#1086#1074#1072#1090#1100' '#1087#1086'...'
            OnChange = SortComboBoxChange
            Items.Strings = (
              #1087#1086' '#1087#1083#1086#1097#1072#1076#1080
              #1087#1086' '#1074#1077#1089#1091)
          end
        end
        object ListViewRoom: TListView
          Left = 157
          Top = 0
          Width = 764
          Height = 360
          Align = alClient
          BorderWidth = 5
          Columns = <
            item
              Caption = 'ID'
            end
            item
              Caption = #1055#1083#1086#1097#1072#1076#1100', '#1084#178
              Width = 100
            end
            item
              Caption = #1053#1072#1079#1085#1072#1095#1077#1085#1080#1077
              Width = 200
            end
            item
              Caption = #1047#1072#1074#1077#1076#1091#1102#1097#1080#1081
              Width = 90
            end
            item
              Caption = #1042#1084#1077#1089#1090#1080#1084#1086#1089#1090#1100', '#1090
              Width = 100
            end
            item
              Caption = #1042#1077#1089' '#1090#1086#1074#1072#1088#1072', '#1090
              Width = 85
            end
            item
              Caption = #1042#1080#1076#1086#1074' '#1080#1089#1087'. '#1084#1072#1090#1077#1088#1080#1072#1083#1086#1074
              Width = 140
            end>
          GridLines = True
          RowSelect = True
          ParentShowHint = False
          PopupMenu = PopupMenu1
          ShowHint = True
          TabOrder = 1
          ViewStyle = vsReport
        end
      end
      object TabSheet2: TTabSheet
        Caption = #1055#1083#1072#1085' '#1079#1076#1072#1085#1080#1103
        ImageIndex = 1
        object PaintBox1: TPaintBox
          Left = 0
          Top = 0
          Width = 921
          Height = 360
          Align = alClient
          OnPaint = PaintBox1Paint
          ExplicitLeft = 384
          ExplicitTop = 128
          ExplicitWidth = 105
          ExplicitHeight = 105
        end
      end
      object TabSheet3: TTabSheet
        Caption = #1058#1086#1074#1072#1088
        ImageIndex = 2
        object Label2: TLabel
          Left = 24
          Top = 24
          Width = 405
          Height = 21
          Caption = #1058#1086#1074#1072#1088#1099', '#1093#1088#1072#1085#1103#1097#1080#1077#1089#1103' '#1085#1072' '#1089#1082#1083#1072#1076#1072#1093' '#1080' '#1080#1089#1087#1086#1083#1100#1079#1091#1077#1084#1099#1077' '#1074' '#1094#1077#1093#1072#1093':'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clWindowText
          Font.Height = -16
          Font.Name = 'Segoe UI'
          Font.Style = []
          ParentFont = False
        end
        object ProductListView: TListView
          Left = 24
          Top = 65
          Width = 409
          Height = 197
          Columns = <
            item
              Caption = #1053#1072#1080#1084#1077#1085#1086#1074#1072#1085#1080#1077
              Width = 100
            end
            item
              Caption = #1050#1086#1083#1080#1095#1077#1089#1090#1074#1086
              Width = 100
            end
            item
              Caption = #1042#1077#1089
            end
            item
              Caption = #1052#1077#1089#1090#1086#1087#1086#1083#1086#1078#1077#1085#1080#1077
              Width = 150
            end>
          GridLines = True
          RowSelect = True
          PopupMenu = PopupMenu2
          TabOrder = 0
          ViewStyle = vsReport
        end
        object Panel4: TPanel
          Left = 464
          Top = 24
          Width = 361
          Height = 345
          Color = clAppWorkSpace
          ParentBackground = False
          TabOrder = 1
          object Panel7: TPanel
            Left = 16
            Top = 220
            Width = 121
            Height = 109
            Color = clMoneyGreen
            ParentBackground = False
            TabOrder = 0
            object Label5: TLabel
              Left = 8
              Top = 8
              Width = 78
              Height = 15
              Caption = #1055#1086#1080#1089#1082' '#1090#1086#1074#1072#1088#1072':'
            end
            object Edit2: TEdit
              Left = 8
              Top = 24
              Width = 105
              Height = 23
              TabOrder = 0
            end
            object Searchproduct: TButton
              Left = 7
              Top = 64
              Width = 106
              Height = 25
              Caption = #1053#1072#1081#1090#1080
              TabOrder = 1
              OnClick = SearchproductClick
            end
          end
          object Panel8: TPanel
            Left = 16
            Top = 16
            Width = 329
            Height = 198
            Color = clMoneyGreen
            ParentBackground = False
            TabOrder = 1
            object Label6: TLabel
              Left = 24
              Top = 33
              Width = 89
              Height = 15
              Caption = #1053#1072#1080#1084#1077#1085#1086#1074#1072#1085#1080#1077': '
            end
            object Label7: TLabel
              Left = 24
              Top = 83
              Width = 89
              Height = 15
              Caption = #1050#1086#1083#1080#1095#1077#1089#1090#1074#1086', '#1082'. : '
            end
            object Label8: TLabel
              Left = 168
              Top = 33
              Width = 75
              Height = 15
              Caption = #1042#1077#1089' '#1082#1086#1088#1086#1073#1082#1080': '
            end
            object Label9: TLabel
              Left = 168
              Top = 83
              Width = 101
              Height = 15
              Caption = #1052#1077#1089#1090#1086#1087#1086#1083#1086#1078#1077#1085#1080#1077':'
            end
            object Label10: TLabel
              Left = 96
              Top = 12
              Width = 113
              Height = 15
              Caption = #1044#1086#1073#1072#1074#1083#1077#1085#1080#1077' '#1090#1086#1074#1072#1088#1072': '
            end
            object Edit3: TEdit
              Left = 24
              Top = 54
              Width = 105
              Height = 23
              TabOrder = 0
            end
            object Edit4: TEdit
              Left = 24
              Top = 112
              Width = 105
              Height = 23
              TabOrder = 1
            end
            object Edit5: TEdit
              Left = 168
              Top = 54
              Width = 105
              Height = 23
              TabOrder = 2
            end
            object Edit6: TEdit
              Left = 168
              Top = 112
              Width = 105
              Height = 23
              TabOrder = 3
            end
            object Addproduct: TButton
              Left = 112
              Top = 152
              Width = 75
              Height = 25
              Caption = #1044#1086#1073#1072#1074#1080#1090#1100
              TabOrder = 4
              OnClick = AddproductClick
            end
          end
          object Panel9: TPanel
            Left = 143
            Top = 220
            Width = 202
            Height = 61
            Color = clMoneyGreen
            ParentBackground = False
            TabOrder = 2
            object Label15: TLabel
              Left = 16
              Top = 11
              Width = 112
              Height = 15
              Caption = #1057#1086#1088#1090#1080#1088#1086#1074#1082#1072' '#1090#1086#1074#1072#1088#1072': '
            end
            object ComboBox1: TComboBox
              Left = 8
              Top = 32
              Width = 153
              Height = 23
              TabOrder = 0
              Text = #1057#1086#1088#1090#1080#1088#1086#1074#1072#1090#1100' '#1087#1086'...'
              OnChange = ComboBox1Change
              Items.Strings = (
                #1087#1086' '#1074#1077#1089#1091
                #1087#1086' '#1085#1086#1084#1077#1088#1091' '#1089#1082#1083#1072#1076#1072)
            end
          end
          object Panel10: TPanel
            Left = 143
            Top = 287
            Width = 202
            Height = 42
            Color = clMoneyGreen
            ParentBackground = False
            TabOrder = 3
            object OpenProductFile: TButton
              Left = 8
              Top = 8
              Width = 89
              Height = 25
              Caption = #1054#1090#1082#1088#1099#1090#1100' '#1092#1072#1081#1083
              TabOrder = 0
              OnClick = OpenProductFileClick
            end
            object SaveProductFile: TButton
              Left = 103
              Top = 8
              Width = 90
              Height = 25
              Caption = 'C'#1086#1093#1088#1072#1085#1080#1090#1100
              TabOrder = 1
              OnClick = SaveProductFileClick
            end
          end
        end
        object Panel6: TPanel
          Left = 24
          Top = 268
          Width = 409
          Height = 80
          Color = clGradientActiveCaption
          ParentBackground = False
          TabOrder = 2
          object Label3: TLabel
            Left = 24
            Top = 8
            Width = 190
            Height = 15
            Caption = #1054#1073#1097#1080#1081' '#1074#1077#1089' '#1090#1086#1074#1072#1088#1072' '#1085#1072' '#1089#1082#1083#1072#1076#1072#1093', '#1082#1075' : '
          end
          object Label4: TLabel
            Left = 24
            Top = 45
            Width = 237
            Height = 15
            Caption = #1058#1086#1074#1072#1088' '#1089' '#1085#1072#1080#1073#1086#1083#1100#1096#1080#1084' '#1074#1077#1089#1086#1084' '#1085#1072' '#1089#1082#1083#1072#1076#1077', '#1082#1075' : '
          end
          object summ_label: TLabel
            Left = 203
            Top = 8
            Width = 3
            Height = 15
          end
          object Label11: TLabel
            Left = 220
            Top = 8
            Width = 6
            Height = 15
            Caption = '0'
          end
          object Label12: TLabel
            Left = 267
            Top = 45
            Width = 6
            Height = 15
            Caption = '0'
          end
        end
      end
    end
  end
  object OpenDialog1: TOpenDialog
    Left = 29
    Top = 356
  end
  object PopupMenu1: TPopupMenu
    Left = 117
    Top = 364
    object AddButton: TMenuItem
      Caption = #1044#1086#1073#1072#1074#1080#1090#1100
      OnClick = AddButtonClick
    end
    object ChangeButton: TMenuItem
      Caption = #1048#1079#1084#1077#1085#1080#1090#1100
      OnClick = ChangeButtonClick
    end
    object DeleteButton: TMenuItem
      Caption = #1059#1076#1072#1083#1080#1090#1100
      OnClick = DeleteButtonClick
    end
    object N3: TMenuItem
      Caption = #1055#1086#1082#1072#1079#1072#1090#1100' '#1084#1072#1090#1077#1088#1080#1072#1083#1099
      OnClick = N3Click
    end
  end
  object PopupMenu2: TPopupMenu
    Left = 77
    Top = 356
    object N1: TMenuItem
      Caption = #1059#1076#1072#1083#1080#1090#1100
      OnClick = DeleteProductClick
    end
    object N2: TMenuItem
      Caption = #1048#1079#1084#1077#1085#1080#1090#1100
      OnClick = N2Click
    end
  end
  object Timer1: TTimer
    OnTimer = Timer1Timer
    Left = 761
    Top = 9
  end
end
