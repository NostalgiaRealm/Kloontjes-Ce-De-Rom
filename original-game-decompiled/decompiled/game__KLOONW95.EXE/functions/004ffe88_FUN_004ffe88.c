
/* ==== FUN_004ffe88 @ 004ffe88 ==== 
 * signature: LRESULT __stdcall FUN_004ffe88(HWND param_1, uint param_2, WPARAM param_3, HWND param_4)
 * body: 004ffe88-00500277
 */

LRESULT FUN_004ffe88(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  LRESULT LVar5;
  short sVar6;
  undefined4 unaff_EBP;
  undefined4 local_30 [4];
  BOOL local_20;
  int *local_1c;
  tagPOINT local_18;
  int local_10;
  int local_c;
  undefined2 local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = -1;
  bVar3 = true;
  local_10 = 0;
  FUN_0043ef4b(param_1,&local_c,&local_8);
  if (param_2 == 3) {
    if (((DAT_0052b240 == 0) || (DAT_0052b244 != local_c)) &&
       ((DAT_0052b24c == 0 || (param_1 != DAT_0052b250)))) {
      if (DAT_0052b254 == 0) {
        local_18.y = 0;
        local_18.x = 0;
        ClientToScreen(param_1,&local_18);
        FUN_004fbf13(local_c,(short)local_18.x,(short)local_18.y);
        if (DAT_0052b234 == 0) {
          DAT_0052b234 = local_c;
          DAT_0052b238 = local_c;
          FUN_004578b9(4);
        }
      }
      if (DAT_0052b23c == 0) {
        local_6 = 2;
      }
    }
  }
  else if (param_2 == 5) {
    if ((((DAT_005278e8 == 0) || (DAT_005278f0 != local_c)) &&
        ((DAT_0052b240 == 0 || (DAT_0052b244 != local_c)))) &&
       ((DAT_0052b24c == 0 || (param_1 != DAT_0052b250)))) {
      if ((DAT_0052b254 == 0) &&
         ((DAT_0052b240 == 0 && (uVar4 = FUN_004fe1cf(local_c,&local_20), uVar4 != 0)))) {
        pbVar1 = (byte *)(**(int **)(local_c + 0x82) + 0x16);
        *pbVar1 = *pbVar1 | 1;
        sVar6 = (short)(uVar4 >> 0x10);
        if (DAT_0052d10c == 0) {
          FUN_004578b9(5);
          FUN_004fbf9d(local_c,(short)uVar4,sVar6);
        }
        else {
          FUN_004fbf9d(local_c,(short)uVar4,sVar6);
          FUN_004ffe4c((undefined2 *)local_30,5);
          FUN_004a4c28(local_c,local_30);
        }
        if ((param_3 == 2) || (param_3 == 1)) {
          FUN_00456c57(0xd,local_c);
        }
      }
      if (DAT_0052b23c == 0) {
        local_6 = 2;
      }
    }
  }
  else if (param_2 == 0x14) {
    if ((DAT_00529b2c == 0) && (DAT_0052b23c == 0)) {
      local_6 = 2;
    }
    else {
      bVar3 = false;
    }
    if (DAT_005278f0 == local_c) {
      SetClassLongA(*(HWND *)(**(int **)(local_c + 0x82) + 0x10),-10,0x10);
      local_10 = 1;
    }
    if ((DAT_005278e8 != 0) && (DAT_005278f0 == local_c)) {
      bVar3 = true;
    }
  }
  else if ((0x113 < param_2) && (param_2 < 0x116)) {
    if ((short)param_3 == 8) {
      FUN_0042b583();
      DAT_00527790 = 0;
    }
    else {
      DAT_00527784 = (short)param_3;
      DAT_0052777c = local_c;
      DAT_00527780 = param_4;
      if (((short)param_3 == 4) || ((short)param_3 == 5)) {
        DAT_00527794 = (short)(param_3 >> 0x10);
      }
      if (DAT_00527790 == 0) {
        FUN_00456c57(1,0);
        if (((((DAT_00527784 == 0) || (DAT_00527784 == 1)) || (DAT_00527784 == 6)) ||
            ((DAT_00527784 == 7 || (DAT_00527784 == 2)))) || (DAT_00527784 == 3)) {
          SendMessageA(DAT_00527780,0x1f,0,0);
        }
        DAT_00527790 = 1;
        FUN_0042af25(DAT_00536f88,DAT_0052777c,&local_1c);
        FUN_0042b5b5(local_1c,-1);
      }
      if (DAT_00527798 != (code *)0x0) {
        if ((DAT_0052778c != (int *)0x0) && (DAT_00527788 == 0x81)) {
          iVar2 = *DAT_0052778c;
          sVar6 = DAT_00527794;
          if (DAT_00527794 < *(short *)(iVar2 + 0x14)) {
            sVar6 = *(short *)(iVar2 + 0x14);
          }
          if (*(short *)(iVar2 + 0x16) < sVar6) {
            sVar6 = *(short *)(iVar2 + 0x16);
          }
          *(short *)(iVar2 + 0x12) = sVar6;
        }
        (*DAT_00527798)(DAT_0052778c,DAT_00527788);
      }
    }
    bVar3 = false;
  }
  if (local_6 != -1) {
    FUN_004ff13f(local_6);
  }
  if (bVar3) {
    if ((local_8._1_1_ & 2) == 0) {
      if ((local_8._1_1_ & 0x80) == 0) {
        LVar5 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
        if (local_10 != 0) {
          SetClassLongA(*(HWND *)(**(int **)(local_c + 0x82) + 0x10),-10,6);
        }
      }
      else {
        LVar5 = DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
      }
    }
    else {
      LVar5 = DefMDIChildProcA(param_1,param_2,param_3,(LPARAM)param_4);
    }
  }
  else {
    LVar5 = 0;
  }
  return LVar5;
}


