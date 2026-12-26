
/* ==== FUN_004aa87e @ 004aa87e ==== 
 * signature: undefined4 __stdcall FUN_004aa87e(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 004aa87e-004aab0e
 */

undefined4 FUN_004aa87e(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined3 extraout_var;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  BOOL BVar7;
  HDC hDC;
  tagPOINT local_10;
  undefined4 local_8;
  
  if (DAT_0052ade8 != 0) {
    FUN_004dd914();
  }
  if ((((ushort)param_3 == 0) && (param_4 == 0)) && ((short)(param_3 >> 0x10) == -1)) {
    DAT_00529b34[0x176] = 0xffff;
    return 1;
  }
  bVar1 = FUN_004a92ab((ushort)param_3);
  if (((param_3 >> 0x10 & 0x100) == 0) || (CONCAT31(extraout_var,bVar1) == 0)) {
    if ((DAT_00529b34[0x17a] == 0) && (param_2 == 0x11f)) {
      DAT_00529b34[0x176] = 0xffff;
    }
  }
  else {
    if (DAT_00529b34[0x176] == -1) {
      DAT_00529b34[0x17a] = 0;
    }
    DAT_00529b34[0x176] = ((ushort)param_3 >> 8) - 1;
    piVar4 = (int *)FUN_004a9095((ushort)param_3);
    if (piVar4 != (int *)0x0) {
      pcVar5 = (code *)FUN_004a8aee(*piVar4);
      DAT_00529b34[0x179] = 0;
      if (pcVar5 != (code *)0x0) {
        uVar6 = FUN_004a9147((uint)piVar4);
        DAT_00529b34[0x179] = (short)uVar6;
        if ((*(HWND *)(DAT_00529b34 + 0x17b) == (HWND)0x0) ||
           (BVar7 = IsWindow(*(HWND *)(DAT_00529b34 + 0x17b)), BVar7 == 0)) {
          hDC = (HDC)0x0;
          *(undefined4 *)(DAT_00529b34 + 0x17b) = 0;
        }
        else {
          hDC = GetDC(*(HWND *)(DAT_00529b34 + 0x17b));
          FUN_004deef4(1,*(HWND *)(DAT_00529b34 + 0x17b),hDC,DAT_00529b34 + 0x172);
        }
        GetCursorPos(&local_10);
        DAT_00536f88 = CONCAT22((undefined2)local_10.x,(undefined2)local_10.y);
        local_8 = DAT_00536f88;
        FUN_004aa856(DAT_0052adb8,(short *)&local_8);
        uVar2 = GetAsyncKeyState(1);
        if ((DAT_00529b34[0x17a] != 0) ||
           (((uVar2 & 0x8000) != 0 &&
            (uVar3 = FUN_004de276(local_8,DAT_00529b34 + 0x172), (char)uVar3 != '\0')))) {
          GetCursorPos(&local_10);
          DAT_00536f88 = CONCAT22((undefined2)local_10.x,(undefined2)local_10.y);
          uVar2 = GetAsyncKeyState(1);
          bVar1 = (uVar2 & 0x8000) == 0;
          if (bVar1) {
            DAT_00536f84 = DAT_00536f84 | 0x80;
          }
          else {
            DAT_00536f84 = DAT_00536f84 & 0xff7f;
          }
          local_8 = DAT_00536f88;
          FUN_004aa856(DAT_0052adb8,(short *)&local_8);
          if ((DAT_00529b34[0x17a] != 0) || (!bVar1)) {
            (*pcVar5)(1,piVar4,DAT_00529b34 + 0x172,local_8,DAT_00529b34 + 0x17a);
            *DAT_00529b34 = 1;
          }
        }
        if (hDC != (HDC)0x0) {
          FUN_004deef4(0,(HWND)0x0,(HDC)0x0,DAT_00529b34 + 0x172);
          ReleaseDC(*(HWND *)(DAT_00529b34 + 0x17b),hDC);
        }
      }
    }
  }
  return 0;
}


