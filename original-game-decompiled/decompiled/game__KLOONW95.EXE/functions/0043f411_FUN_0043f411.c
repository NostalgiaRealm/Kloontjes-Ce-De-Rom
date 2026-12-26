
/* ==== FUN_0043f411 @ 0043f411 ==== 
 * signature: LRESULT __stdcall FUN_0043f411(WNDPROC param_1, HWND param_2, UINT param_3, WPARAM param_4, LPARAM param_5)
 * body: 0043f411-0043f59c
 */

LRESULT FUN_0043f411(WNDPROC param_1,HWND param_2,UINT param_3,WPARAM param_4,LPARAM param_5)

{
  bool bVar1;
  bool bVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  tagPAINTSTRUCT local_4c;
  undefined *local_c;
  undefined *local_8;
  
  if ((DAT_0052b270 != 0) && (DAT_005273f4 == 0)) {
    if (param_3 == 0x14) {
      return 1;
    }
    if (param_3 == 0xf) {
      BeginPaint(param_2,&local_4c);
      EndPaint(param_2,&local_4c);
      return 0;
    }
  }
  puVar5 = (uint *)0x0;
  bVar1 = false;
  pHVar3 = GetParent(param_2);
  if ((pHVar3 != (HWND)0x0) &&
     (bVar2 = FUN_0043ef4b(pHVar3,(int *)&local_8,(undefined2 *)0x0),
     CONCAT31(extraout_var,bVar2) != 0)) {
    if (param_3 == 0x85) {
      puVar5 = (uint *)FUN_0043f364(param_2);
      if (puVar5 != (uint *)0x0) {
        bVar1 = true;
      }
    }
    else if (param_3 == 0xf) {
      DAT_0052b1d8 = DAT_0052b1d8 + 1;
      puVar5 = DAT_0052b1d4;
      if (DAT_0052b1d8 != 1) {
        puVar5 = (uint *)FUN_004d7612();
      }
      FUN_004d6e9d((int *)puVar5);
      iVar4 = GetUpdateRgn(param_2,*(HRGN *)(*puVar5 + 10),0);
      if (((short)iVar4 == 1) || ((short)iVar4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        FUN_004db0b3(param_2,(int *)puVar5);
      }
    }
  }
  local_4c.rgbReserved._28_4_ = CallWindowProcA(param_1,param_2,param_3,param_4,param_5);
  if (puVar5 != (uint *)0x0) {
    if (bVar1) {
      FUN_004dc5bc(&local_c);
      FUN_004debdf(local_8);
      FUN_004db0f8(pHVar3,DAT_0052adb4,(int *)puVar5);
      if ((*(byte *)(**(int **)(local_8 + 0x82) + 0x16) & 8) != 0) {
        puVar6 = puVar5;
        iVar4 = GetDlgCtrlID(param_2);
        FUN_0042f9dc(pHVar3,(ushort)iVar4 & 0xff,(int *)puVar6);
      }
      FUN_004feba6(puVar5);
      FUN_004debdf(local_c);
    }
    if ((param_3 == 0x85) || (DAT_0052b1d8 = DAT_0052b1d8 + -1, DAT_0052b1d4 != puVar5)) {
      FUN_004d7559(puVar5);
    }
  }
  return local_4c.rgbReserved._28_4_;
}


