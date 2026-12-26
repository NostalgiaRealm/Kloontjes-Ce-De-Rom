
/* ==== FUN_10021535 @ 10021535 ==== 
 * signature: undefined4 * __thiscall FUN_10021535(void * this, int param_1)
 * body: 10021535-100215a7
 */

undefined4 * __thiscall FUN_10021535(void *this,int param_1)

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
  pcStack_c = FUN_100215a8;
  *unaff_FS_OFFSET = &local_10;
  FUN_10020bce(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_100319a8;
  hWnd = *(HWND *)(param_1 + 0x1c);
  *(HWND *)((int)this + 0x10) = hWnd;
  pHVar2 = BeginPaint(hWnd,(LPPAINTSTRUCT)((int)this + 0x14));
  bVar1 = FUN_10020c5a(this,pHVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_100217f1();
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


