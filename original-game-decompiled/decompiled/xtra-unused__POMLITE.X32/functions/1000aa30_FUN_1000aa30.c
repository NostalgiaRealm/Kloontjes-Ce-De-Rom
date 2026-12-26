
/* ==== FUN_1000aa30 @ 1000aa30 ==== 
 * signature: undefined __fastcall FUN_1000aa30(int param_1)
 * body: 1000aa30-1000aba0
 */

void __fastcall FUN_1000aa30(int param_1)

{
  HWND pHVar1;
  int iVar2;
  HDC pHVar3;
  int iVar4;
  tagRECT local_58;
  tagRECT local_48;
  tagTEXTMETRICA local_38;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x1c),1000);
  iVar2 = FUN_10013a88(pHVar1);
  GetClientRect(*(HWND *)(iVar2 + 0x1c),&local_48);
  OffsetRect(&local_48,10,10);
  SetWindowPos(*(HWND *)(iVar2 + 0x1c),(HWND)0x0,local_48.left,local_48.top,0,0,5);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x1c),2);
  iVar2 = FUN_10013a88(pHVar1);
  GetClientRect(*(HWND *)(iVar2 + 0x1c),&local_58);
  OffsetRect(&local_58,(local_58.left - local_58.right) + local_48.right,local_48.bottom + 0xf);
  SetWindowPos(*(HWND *)(iVar2 + 0x1c),(HWND)0x0,local_58.left,local_58.top,0,0,5);
  pHVar3 = GetDC(*(HWND *)(param_1 + 0x1c));
  iVar2 = FUN_100171e1(pHVar3);
  GetTextMetricsA(*(HDC *)(iVar2 + 8),&local_38);
  ReleaseDC(*(HWND *)(param_1 + 0x1c),*(HDC *)(iVar2 + 4));
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x1c),0x3e9);
  iVar2 = FUN_10013a88(pHVar1);
  if (iVar2 != 0) {
    iVar4 = local_58.top +
            (((local_38.tmInternalLeading - local_38.tmHeight) - local_58.top) + local_58.bottom) /
            2;
    SetWindowPos(*(HWND *)(iVar2 + 0x1c),(HWND)0x0,10,iVar4,local_58.left + -0x14,
                 local_58.bottom - iVar4,4);
  }
  iVar2 = GetSystemMetrics(0x21);
  iVar4 = GetSystemMetrics(0x20);
  SetWindowPos(*(HWND *)(param_1 + 0x1c),(HWND)0x0,0,0,iVar4 * 2 + 10 + local_48.right,
               iVar2 * 2 + 10 + local_58.bottom,6);
  return;
}


