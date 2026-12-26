
/* ==== FUN_004c1b4a @ 004c1b4a ==== 
 * signature: ushort * __stdcall FUN_004c1b4a(int * param_1, ushort * param_2)
 * body: 004c1b4a-004c1f49
 */

ushort * FUN_004c1b4a(int *param_1,ushort *param_2)

{
  HDC hdc;
  undefined4 uVar1;
  ushort extraout_AX;
  int iVar2;
  uint uVar4;
  HDC pHVar5;
  LPVOID pvVar6;
  CHAR local_150 [256];
  CHAR local_50 [40];
  DOCINFOA local_28;
  undefined4 local_14;
  undefined *local_10;
  int local_c;
  short local_6;
  int iVar3;
  
  local_6 = 0x80;
  local_c = 1;
  DAT_005352b0 = 1;
  pHVar5 = (HDC)0x0;
  DAT_0052a380 = 0;
  pvVar6 = (LPVOID)0x0;
  DAT_005369d0 = (HWND)0x0;
  if (param_1 != (int *)0x0) {
    *DAT_00537434 = 0;
    iVar2 = FUN_004c0f03(param_1,&local_14);
    if ((iVar2 != 0) || (FUN_004c2517(param_1), *DAT_00537434 == 0)) {
      iVar2 = *param_1;
      DAT_005352a8 = *(HGLOBAL *)(iVar2 + 0x56);
      pvVar6 = GlobalLock(DAT_005352a8);
      if (pvVar6 == (LPVOID)0x0) goto LAB_004c1ec4;
      hdc = *(HDC *)((int)pvVar6 + 0x10);
      if (hdc != (HDC)0x0) {
        *(undefined4 *)((int)pvVar6 + 0x10) = 0;
        pHVar5 = hdc;
        if (param_2 == (ushort *)0x0) {
          param_2 = FUN_004a7cfb(0xb2);
          if (param_2 == (ushort *)0x0) goto LAB_004c1eb4;
          *(undefined1 *)(param_2 + 0x58) = 1;
        }
        else {
          *(undefined1 *)(param_2 + 0x58) = 0;
        }
        _memset(param_2,0,4);
        FUN_004dc5bc(&local_10);
        DAT_0052a368 = 0;
        DAT_0052a358 = hdc;
        DAT_0052adb8 = hdc;
        DAT_0052adc0 = hdc;
        iVar3 = GetDeviceCaps(hdc,0x18);
        extraout_AX = (ushort)iVar3;
        DAT_005369a8 = extraout_AX;
        if (extraout_AX < 3) {
          FUN_004dde82(param_2);
        }
        else {
          FUN_004ddd7b(param_2);
        }
        *DAT_0052adb4 = *DAT_0052adb4 | 8;
        FUN_004debdf(local_10);
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(param_2 + 10) = uVar1;
        FUN_004d76d0(*(int **)(param_2 + 0xe),param_2 + 8);
        iVar3 = Escape(hdc,0x14,0,(LPCSTR)0x0,local_50);
        if (iVar3 == 0) {
          DAT_0052a2c8 = 0;
        }
        else {
          iVar3 = lstrcmpiA(local_50,s_PostScript_0052a3a0);
          DAT_0052a2c8 = (uint)(iVar3 == 0);
        }
        DAT_0052a2bc = 0;
        if ((DAT_005369a8 < 3) && (DAT_0052a2c8 == 0)) {
          DAT_0052a2b8 = 1;
        }
        else {
          DAT_0052a2b8 = 0;
        }
        if (((DAT_005369a8 < 3) || (0xff < DAT_005369a8)) || (DAT_0052a2c8 != 0)) {
          DAT_0052a2c0 = 0;
        }
        else {
          DAT_0052a2c0 = 1;
        }
        if ((DAT_0052a2c4 == 0) || (uVar4 = GetDeviceCaps(DAT_0052a358,0x26), (uVar4 & 2) == 0)) {
          DAT_0052a2cc = 0;
        }
        else {
          DAT_0052a2cc = 1;
        }
        if (DAT_0052a2cc == 0) {
          DAT_0052ad28 = 1;
        }
        if ((DAT_00537420 == 3) || (DAT_0052a2cc != 0)) {
          Escape(DAT_0052a358,9,0,(LPCSTR)DAT_005271a4,(LPVOID)0x0);
        }
        else {
          SetAbortProc(DAT_0052a358,DAT_005271a4);
        }
        iVar2 = *(int *)(iVar2 + 0x46);
        if (iVar2 == 0) {
          DAT_005369d0 = CreateDialogParamA(DAT_005373f8,s_AbortDlg_0052a3ac,(HWND)0x0,DAT_005271a0,
                                            0);
          if (DAT_005369d0 == (HWND)0x0) goto LAB_004c1eb4;
          ShowWindow(DAT_005369d0,1);
          InvalidateRect(DAT_005369d0,(RECT *)0x0,1);
          UpdateWindow(DAT_005369d0);
          EnableWindow(DAT_005371b4,0);
          iVar2 = DAT_0052a364;
        }
        else if ((DAT_005270fc._1_1_ & 2) == 0) {
          iVar2 = (*DAT_0053721c)(iVar2,DAT_005373f8);
        }
        DAT_0052a364 = iVar2;
        if ((DAT_00537420 == 3) || (DAT_0052a2cc != 0)) {
          iVar2 = Escape(DAT_0052a358,10,DAT_0052a2d8 + 1,&DAT_0052a2d9,(LPVOID)0x0);
        }
        else {
          local_28.cbSize = 0xc;
          local_28.lpszDocName = &DAT_0052a2d9;
          local_28.lpszOutput = (LPCSTR)0x0;
          iVar2 = StartDocA(DAT_0052a358,&local_28);
        }
        if ((-1 < iVar2) &&
           (DAT_0052a35c = CreateCompatibleDC(DAT_0052a358), DAT_0052a35c != (HDC)0x0)) {
          local_6 = 0;
          local_c = 0;
        }
      }
    }
  }
LAB_004c1eb4:
  if (pvVar6 != (LPVOID)0x0) {
    GlobalUnlock(DAT_005352a8);
  }
LAB_004c1ec4:
  *DAT_00537434 = local_6;
  if (local_6 == 0x80) {
    param_2 = (ushort *)0x0;
    if (pHVar5 != (HDC)0x0) {
      DeleteDC(pHVar5);
    }
    FUN_004c1b14();
    if (local_c != 0) {
      LoadStringA(DAT_005373f8,0x403,local_150,0x100);
      MessageBoxA(DAT_005371b4,local_150,(LPCSTR)0x0,0x30);
    }
    DAT_00535308 = 1;
  }
  else {
    DAT_00535308 = 0;
  }
  return param_2;
}


