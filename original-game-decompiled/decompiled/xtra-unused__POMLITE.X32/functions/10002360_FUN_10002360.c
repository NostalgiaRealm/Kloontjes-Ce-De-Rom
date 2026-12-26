
/* ==== FUN_10002360 @ 10002360 ==== 
 * signature: undefined __fastcall FUN_10002360(int param_1)
 * body: 10002360-100023d2;100023ed-10002476
 */

void __fastcall FUN_10002360(int param_1)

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
  pcStack_c = FUN_100023db;
  *unaff_FS_OFFSET = &local_10;
  GetClientRect(*(HWND *)(param_1 + 0x1c),&local_24);
  this = (undefined4 *)FUN_1000b70f(8);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    *this = &PTR_FUN_100250d0;
    *this = &PTR_FUN_100254d8;
    this[1] = 0;
    *this = &PTR_FUN_100254c0;
    local_8 = 0xffffffff;
    local_14 = (code *)this;
  }
  pHVar1 = GetDC(*(HWND *)(param_1 + 0x1c));
  piVar2 = (int *)FUN_100171e1(pHVar1);
  pHVar3 = CreateFontA(-9,0,0,0,0,0,0,0,1,0,0,0,0,s_Arial_1002a02c);
  FUN_10017a91(this,pHVar3);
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


