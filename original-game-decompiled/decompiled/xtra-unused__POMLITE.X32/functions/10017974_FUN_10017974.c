
/* ==== FUN_10017974 @ 10017974 ==== 
 * signature: undefined4 * __thiscall FUN_10017974(void * this, int param_1)
 * body: 10017974-100179e6
 */

undefined4 * __thiscall FUN_10017974(void *this,int param_1)

{
  HWND hWnd;
  bool bVar1;
  HDC pHVar2;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100179e7;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001716c(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_100275d0;
  hWnd = *(HWND *)(param_1 + 0x1c);
  *(HWND *)((int)this + 0x10) = hWnd;
  pHVar2 = BeginPaint(hWnd,(LPPAINTSTRUCT)((int)this + 0x14));
  bVar1 = FUN_100171f8(this,pHVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_10017b02();
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


