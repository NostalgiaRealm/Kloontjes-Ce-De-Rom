
/* ==== FUN_10017873 @ 10017873 ==== 
 * signature: undefined4 * __thiscall FUN_10017873(void * this, int param_1)
 * body: 10017873-100178f6
 */

undefined4 * __thiscall FUN_10017873(void *this,int param_1)

{
  bool bVar1;
  HDC pHVar2;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100178f7;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001716c(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10027500;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  }
  pHVar2 = GetDC(*(HWND *)((int)this + 0x10));
  bVar1 = FUN_100171f8(this,pHVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_10017b02();
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


