
/* ==== FUN_004fe0ed @ 004fe0ed ==== 
 * signature: undefined4 __stdcall FUN_004fe0ed(undefined4 param_1, int * param_2)
 * body: 004fe0ed-004fe1ce
 */

undefined4 FUN_004fe0ed(undefined4 param_1,int *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  HWND pHVar3;
  undefined4 in_EAX;
  HWND pHVar4;
  uint3 extraout_var;
  undefined2 uVar5;
  
  uVar5 = 0;
  *param_2 = 0;
  pHVar3 = DAT_0052b234;
  pHVar2 = DAT_0052b230;
  pHVar1 = DAT_0052b22c;
  if (param_1._2_2_ == -1) {
    pHVar4 = (HWND)CONCAT22((short)((uint)in_EAX >> 0x10),(short)param_1);
    if ((short)param_1 == -1) {
      uVar5 = 1;
    }
    else if ((short)param_1 == -6) {
      *param_2 = (int)DAT_0052b22c;
      pHVar4 = pHVar1;
      if (pHVar1 != (HWND)0x0) {
        uVar5 = 6;
      }
    }
    else if ((short)param_1 == -8) {
      *param_2 = (int)DAT_0052b230;
      pHVar4 = pHVar2;
      if (pHVar2 != (HWND)0x0) {
        uVar5 = 8;
      }
    }
    else if ((short)param_1 == -7) {
      *param_2 = (int)DAT_0052b230;
      pHVar4 = pHVar2;
      if (pHVar2 != (HWND)0x0) {
        uVar5 = 7;
      }
    }
    else if ((short)param_1 == -5) {
      pHVar4 = (HWND)FUN_00500278();
      *param_2 = (int)pHVar4;
      if (pHVar4 != (HWND)0x0) {
        uVar5 = 5;
      }
    }
    else if ((short)param_1 == -4) {
      *param_2 = (int)DAT_0052b234;
      pHVar4 = pHVar3;
      if (pHVar3 != (HWND)0x0) {
        uVar5 = 4;
      }
    }
  }
  else {
    pHVar4 = FUN_004fe092((int)param_1._2_2_,(int)(short)param_1);
    if (((pHVar4 != (HWND)0x0) && (DAT_005371b4 != pHVar4)) && (DAT_0053742c != pHVar4)) {
      uVar5 = 3;
      FUN_0043ef4b(pHVar4,param_2,(undefined2 *)0x0);
      pHVar4 = (HWND)((uint)extraout_var << 8);
    }
  }
  return CONCAT22((short)((uint)pHVar4 >> 0x10),uVar5);
}


