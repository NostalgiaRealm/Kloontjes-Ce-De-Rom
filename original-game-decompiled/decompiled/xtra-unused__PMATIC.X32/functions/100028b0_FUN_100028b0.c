
/* ==== FUN_100028b0 @ 100028b0 ==== 
 * signature: undefined __fastcall FUN_100028b0(int param_1)
 * body: 100028b0-10002b4f
 */

void __fastcall FUN_100028b0(int param_1)

{
  HWND pHVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  HDC pHVar7;
  void *this;
  tagRECT *ptVar8;
  tagRECT local_20;
  tagRECT local_10;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x1c),0x3ec);
  puVar2 = (undefined *)FUN_1001ca58(pHVar1);
  iVar3 = GetSystemMetrics(8);
  iVar4 = GetSystemMetrics(7);
  iVar5 = -iVar3;
  ptVar8 = &local_10;
  iVar6 = -iVar4;
  pHVar7 = GetDC(*(HWND *)(param_1 + 0x1c));
  this = (void *)FUN_10020c43(pHVar7);
  FUN_100211e1(this,&ptVar8->left,iVar6,iVar5);
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_1002a110;
  }
  else {
    GetClientRect(*(HWND *)(puVar2 + 0x1c),&local_20);
    SetWindowPos(*(HWND *)(puVar2 + 0x1c),DAT_1002adc4,0,0,0,0,1);
    SetWindowPos(*(HWND *)(param_1 + 0x1c),(HWND)0x0,0,0,iVar4 * 2 + local_20.right,
                 iVar3 * 2 + local_20.bottom,6);
  }
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x1c),0x3ed);
  iVar3 = FUN_1001ca58(pHVar1);
  if (iVar3 != 0) {
    GetClientRect(*(HWND *)(iVar3 + 0x1c),&local_10);
    OffsetRect(&local_10,-local_10.left,-local_10.top);
    OffsetRect(&local_10,(local_10.left - local_10.right) + local_20.right,
               (local_10.top - local_10.bottom) + local_20.bottom);
    pHVar1 = (HWND)0x0;
    if (puVar2 != (undefined *)0x0) {
      pHVar1 = *(HWND *)(puVar2 + 0x1c);
    }
    SetWindowPos(*(HWND *)(iVar3 + 0x1c),pHVar1,local_10.left,local_10.top,local_10.right,
                 local_10.bottom,0);
  }
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x1c),2);
  iVar3 = FUN_1001ca58(pHVar1);
  if (iVar3 != 0) {
    local_20.right = DAT_1002a008 + 0x46;
    local_20.bottom = DAT_1002a00c + 0x18;
    local_10.top = DAT_1002a00c;
    local_20.left = DAT_1002a008;
    local_20.top = DAT_1002a00c;
    local_10.left = DAT_1002a00c;
    pHVar1 = (HWND)0x0;
    if (puVar2 != (undefined *)0x0) {
      pHVar1 = *(HWND *)(puVar2 + 0x1c);
    }
    local_10.right = local_20.right;
    local_10.bottom = local_20.bottom;
    SetWindowPos(*(HWND *)(iVar3 + 0x1c),pHVar1,DAT_1002a008,DAT_1002a00c,
                 local_20.right - DAT_1002a008,local_20.bottom - DAT_1002a00c,0);
  }
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x1c),1);
  iVar3 = FUN_1001ca58(pHVar1);
  if (iVar3 != 0) {
    local_20.left = DAT_1002a000 + -0x46;
    local_10.right = DAT_1002a000;
    local_20.bottom = DAT_1002a004 + 0x18;
    local_10.top = DAT_1002a004;
    local_20.top = DAT_1002a004;
    local_20.right = DAT_1002a000;
    pHVar1 = (HWND)0x0;
    if (puVar2 != (undefined *)0x0) {
      pHVar1 = *(HWND *)(puVar2 + 0x1c);
    }
    local_10.left = local_20.left;
    local_10.bottom = local_20.bottom;
    SetWindowPos(*(HWND *)(iVar3 + 0x1c),pHVar1,local_20.left,DAT_1002a004,
                 DAT_1002a000 - local_20.left,local_20.bottom - DAT_1002a004,0);
  }
  return;
}


