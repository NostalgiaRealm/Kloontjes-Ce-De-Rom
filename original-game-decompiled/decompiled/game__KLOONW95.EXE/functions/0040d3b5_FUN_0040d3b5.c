
/* ==== FUN_0040d3b5 @ 0040d3b5 ==== 
 * signature: LRESULT __stdcall FUN_0040d3b5(HWND param_1, uint param_2, HWND param_3, LPRECT param_4)
 * body: 0040d3b5-0040db5c;0040db62-0040dbbc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040db5d-0040db61
 */

LRESULT FUN_0040d3b5(HWND param_1,uint param_2,HWND param_3,LPRECT param_4)

{
  bool bVar1;
  HDC pHVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  LRESULT LVar5;
  BOOL BVar6;
  int iVar7;
  tagPAINTSTRUCT local_48;
  short local_6;
  
  iVar7 = 0;
  if (0x2c < param_2) {
    if (param_2 < 0x84) {
      if (param_2 == 0x83) {
LAB_0040d790:
        LVar5 = FUN_004ff99c(param_1,param_2,(WPARAM)param_3,param_4);
        return LVar5;
      }
      if (param_2 != 0x7e) goto switchD_0040d3e4_caseD_4;
      FUN_0040b07b();
      FUN_004dca44(&DAT_0052cec2);
      DAT_00531744 = FUN_004292ed();
      FUN_004a2e9d();
      FUN_00465268();
      FUN_004d4b6f(param_1);
    }
    else if (param_2 < 0xa3) {
      if (param_2 < 0xa1) {
        if (param_2 == 0x84) {
          LVar5 = FUN_004579f5(param_1,0x84,(uint)param_3,param_4);
          return LVar5;
        }
        if ((0x84 < param_2) && (param_2 < 0x87)) goto LAB_0040d790;
        goto switchD_0040d3e4_caseD_4;
      }
LAB_0040d7b8:
      if (DAT_00529b30 < 1) {
switchD_0040d3e4_caseD_20:
        LVar5 = FUN_004579f5(param_1,param_2,(uint)param_3,param_4);
        return LVar5;
      }
      iVar7 = 1;
    }
    else if (param_2 < 0x104) {
      if (param_2 < 0x100) {
        if (param_2 != 0xa3) goto switchD_0040d3e4_caseD_4;
        iVar7 = 1;
      }
      else {
LAB_0040d7da:
        FUN_00457360(param_1,param_2,(uint)param_3,(uint)param_4);
      }
    }
    else if (param_2 < 0x110) {
      if (param_2 == 0x10f) {
        bVar1 = FUN_0040d311(param_1,0x10f,param_3,(uint)param_4);
        iVar7 = CONCAT31(extraout_var,bVar1);
      }
      else {
        if (param_2 < 0x104) goto switchD_0040d3e4_caseD_4;
        if (param_2 < 0x106) {
          if (((((param_3 == (HWND)0x9) || (param_3 == (HWND)0x12)) || (param_3 == (HWND)0x1b)) ||
              ((param_3 == (HWND)0x20 || (param_3 == (HWND)0x2d)))) ||
             ((param_3 == (HWND)0x73 || (param_3 == (HWND)0xbd)))) {
            iVar7 = 1;
          }
          else if (((param_3 < (HWND)0x41) || ((HWND)0x5a < param_3)) &&
                  ((param_3 < (HWND)0x60 || ((HWND)0x69 < param_3)))) {
            FUN_00457360(param_1,param_2,(uint)param_3,(uint)param_4);
          }
          else {
            if (((HWND)0x5f < param_3) && (param_3 < (HWND)0x6a)) {
              DAT_0052810c = 1;
            }
            iVar7 = 1;
          }
        }
        else {
          if (param_2 != 0x106) goto switchD_0040d3e4_caseD_4;
          if ((((param_3 == (HWND)0x9) || (param_3 == (HWND)0x12)) || (param_3 == (HWND)0x1b)) ||
             (((param_3 == (HWND)0x20 || (param_3 == (HWND)0x2d)) ||
              ((param_3 == (HWND)0x73 || (param_3 == (HWND)0xbd)))))) {
            iVar7 = 1;
          }
          else {
            if (DAT_0052bafc < 2) {
              uVar3 = *(ushort *)(PTR_DAT_0052b8f0 + (int)param_3 * 2) & 0x107;
            }
            else {
              uVar3 = __isctype((int)param_3,0x107);
            }
            if (uVar3 == 0) {
              FUN_00457360(param_1,0x106,(uint)param_3,(uint)param_4);
            }
            else {
              iVar7 = 1;
            }
          }
        }
      }
    }
    else if (param_2 < 0x120) {
      if (param_2 == 0x11f) {
        LVar5 = FUN_004aa87e(param_1,0x11f,(uint)param_3,(int)param_4);
        return LVar5;
      }
      if (param_2 == 0x111) {
        local_48.rgbReserved[0x1e] = (BYTE)param_3;
        local_48.rgbReserved[0x1f] = (BYTE)((uint)param_3 >> 8);
        local_6 = (short)((uint)param_3 >> 0x10);
        if ((local_48.rgbReserved[0x1f] & 0xf0) == 0xf0) {
          iVar7 = 1;
        }
        else if ((DAT_00529b30 < 1) ||
                ((local_48.rgbReserved[0x1f] == 0 && (uVar3 = FUN_00458950(0,0xd,0), uVar3 != 0))))
        {
          BVar6 = 1;
          switch(CONCAT11(local_48.rgbReserved[0x1f],local_48.rgbReserved[0x1e])) {
          case 0x80:
            FUN_004a97b7(0);
          default:
            if ((local_6 == 0) || (local_6 == 1)) {
              FUN_0040e54c();
              if (DAT_0053191a != '\0') {
                FUN_004f503a((ushort)local_48.rgbReserved[0x1f] << 8,
                             (ushort)local_48.rgbReserved[0x1e]);
              }
            }
            else {
              iVar7 = 1;
            }
            break;
          case 0x81:
            BVar6 = WinHelpA(param_1,&DAT_0052cf40,3,0);
            break;
          case 0x82:
            BVar6 = WinHelpA(param_1,&DAT_0052cf40,0x101,0x527504);
            break;
          case 0x83:
            BVar6 = WinHelpA(param_1,&DAT_0052cf40,0x101,0x5274f8);
            break;
          case 0x84:
            BVar6 = WinHelpA(param_1,&DAT_0052cf40,1,0x431);
            break;
          case 0x85:
            BVar6 = WinHelpA(param_1,&DAT_0052cf40,0x101,0x5274ec);
            break;
          case 0x86:
            BVar6 = WinHelpA(param_1,&DAT_0052cf40,0x101,0x5274e4);
            break;
          case 0x88:
            BVar6 = WinHelpA(param_1,&DAT_0052cf40,4,0);
          }
          if (BVar6 == 0) {
            MessageBoxA((HWND)0x0,s_Director_could_not_lauch_Windows_00527494,s_Director_005274d8,
                        0x2030);
          }
        }
        else {
          FUN_004a97b7(CONCAT11(local_48.rgbReserved[0x1f],local_48.rgbReserved[0x1e]));
        }
      }
      else {
        if (param_2 != 0x112) {
          if (param_2 == 0x116) {
            GetMenu(param_1);
            return 1;
          }
          if (param_2 == 0x117) {
            if (DAT_0053191a != '\0') {
              FUN_004a96d6((int)param_3);
            }
            return 1;
          }
          goto switchD_0040d3e4_caseD_4;
        }
        iVar4 = FUN_004fc56f(1,param_1,(ushort)param_3 & 0xfff0);
        if (iVar4 == 0) {
          iVar7 = 1;
        }
      }
    }
    else {
      if (param_2 < 0x201) {
        if (param_2 == 0x200) goto switchD_0040d3e4_caseD_20;
        if (param_2 == 0x121) {
          FUN_004aab0f();
          goto switchD_0040d3e4_caseD_14;
        }
      }
      else {
        if (0x205 < param_2) {
          if (param_2 < 0x287) {
            if (param_2 == 0x286) goto LAB_0040d7da;
            if (param_2 != 0x233) goto switchD_0040d3e4_caseD_4;
          }
          else if (param_2 == 0x308) {
            if (DAT_0052cf38 != (HWND)0x0) {
              SendMessageA(DAT_0052cf38,0x308,(WPARAM)param_3,(LPARAM)param_4);
            }
            FUN_004e8175();
          }
          else {
            if (param_2 == 0x30f) {
              LVar5 = FUN_004d4b6f(param_1);
              return LVar5;
            }
            if (param_2 == 0x311) {
              FUN_004d4c07(param_1,param_3);
            }
            else {
              if (param_2 == 0x401) {
                    /* WARNING: Subroutine does not return */
                _longjmp((int *)&DAT_0052cfc8,-1);
              }
              if (param_2 != 0x402) {
                if (param_2 == 0x62b) {
                  iVar7 = FUN_0043fbd3((uint *)param_4,'\x01',(DWORD)param_3);
                  return iVar7;
                }
                goto switchD_0040d3e4_caseD_4;
              }
            }
          }
          goto switchD_0040d3e4_caseD_1;
        }
        if ((0x203 < param_2) || ((0x200 < param_2 && (param_2 < 0x203)))) goto LAB_0040d7b8;
      }
switchD_0040d3e4_caseD_4:
      iVar7 = 1;
    }
    goto switchD_0040d3e4_caseD_1;
  }
  if (0x2a < param_2) {
    LVar5 = FUN_004aaf4b(param_1,param_2,param_3,&param_4->left);
    return LVar5;
  }
  switch(param_2) {
  case 1:
    break;
  case 2:
    if (DAT_005371b4 == param_1) {
      do {
        iVar4 = ShowCursor(1);
      } while (iVar4 < 0);
      WinHelpA(param_1,&DAT_0052cf40,2,0);
      PostQuitMessage(0);
      FUN_0040ca3d();
      DAT_005371b4 = (HWND)0x0;
    }
    break;
  case 3:
    FUN_004fc6ff((int)param_1,param_2,param_3,(uint)param_4);
    iVar7 = 1;
    if (DAT_005371b4 == param_1) {
      FUN_0050054b();
    }
    break;
  default:
    goto switchD_0040d3e4_caseD_4;
  case 5:
    if (DAT_005371b4 == param_1) {
      local_48.rgbReserved._28_2_ = SUB42((uint)param_4 >> 0x10,0);
      SetWindowPos(DAT_0053742c,(HWND)0x0,0,0,(int)(short)param_4,
                   (int)(short)local_48.rgbReserved._28_2_,0x16);
      BVar6 = IsIconic(DAT_005371b4);
      if ((BVar6 == 0) && (DAT_005270c4 != (int *)0x0)) {
        FUN_004d771b(DAT_005270c4,0,0,(short)param_4,local_48.rgbReserved._28_2_);
      }
      FUN_0050054a();
    }
    else {
      iVar7 = 1;
    }
    break;
  case 6:
  case 0x21:
    LVar5 = FUN_004fc97d(param_1,param_2,(ushort)param_3,(HWND)param_4);
    return LVar5;
  case 0xf:
    pHVar2 = BeginPaint(param_1,&local_48);
    if (pHVar2 != (HDC)0x0) {
      if (DAT_0052a22c == 0) {
        FUN_0040e444(param_1,pHVar2,&local_48.rcPaint.left);
      }
      EndPaint(param_1,&local_48);
    }
    break;
  case 0x10:
    PostMessageA(param_1,0x100,0x1b,0);
    break;
  case 0x11:
    FUN_0043f268(1);
    LVar5 = FUN_0040d1d9();
    FUN_0043f268(0);
    FUN_004a9a95();
    return LVar5;
  case 0x14:
    goto switchD_0040d3e4_caseD_14;
  case 0x15:
    InvalidateRect(DAT_0053742c,(RECT *)0x0,1);
    FUN_0040b07b();
    break;
  case 0x1a:
    FUN_004c256e((LPCSTR)param_4);
    break;
  case 0x1c:
    FUN_00456c9a((uint)(param_3 != (HWND)0x0));
    FUN_00434a58((uint)(param_3 != (HWND)0x0));
    break;
  case 0x20:
    goto switchD_0040d3e4_caseD_20;
  case 0x24:
    if (DAT_005371b4 != (HWND)0x0) {
      FUN_0050054c((int)param_4);
    }
  }
switchD_0040d3e4_caseD_1:
  if (iVar7 == 0) {
switchD_0040d3e4_caseD_14:
    LVar5 = 0;
  }
  else if (((byte)DAT_005272e8 & 1) == 0) {
    LVar5 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  }
  else {
    LVar5 = DefFrameProcA(param_1,DAT_0053742c,param_2,(WPARAM)param_3,(LPARAM)param_4);
  }
  return LVar5;
}


