
/* ==== FUN_100024a0 @ 100024a0 ==== 
 * signature: undefined __fastcall FUN_100024a0(int param_1)
 * body: 100024a0-10002512;1000252d-100025b6
 */

void __fastcall FUN_100024a0(int param_1)

{
  undefined4 *this;
  HDC pHVar1;
  int *piVar2;
  HFONT pHVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  tagRECT local_24;
  code *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000251b;
  *unaff_FS_OFFSET = &local_10;
  GetClientRect(*(HWND *)(param_1 + 0x1c),&local_24);
  this = (undefined4 *)FUN_10013a4b(8);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    *this = &PTR_FUN_1002e0d0;
    *this = &PTR_FUN_1002e510;
    this[1] = 0;
    *this = &PTR_FUN_1002e4f8;
    local_8 = 0xffffffff;
    local_14 = (code *)this;
  }
  pHVar1 = GetDC(*(HWND *)(param_1 + 0x1c));
  piVar2 = (int *)FUN_10020c43(pHVar1);
  pHVar3 = CreateFontA(-9,0,0,0,0,0,0,0,1,0,0,0,0,s_Arial_100340a4);
  FUN_10021652(this,pHVar3);
  local_14 = *(code **)(*piVar2 + 0x30);
  uVar4 = (*local_14)(this);
  (**(code **)(*piVar2 + 0x70))(*(undefined4 *)(param_1 + 0x30),0xffffffff,&local_24,0x120);
  piVar2 = (int *)(*local_14)(uVar4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(1);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


