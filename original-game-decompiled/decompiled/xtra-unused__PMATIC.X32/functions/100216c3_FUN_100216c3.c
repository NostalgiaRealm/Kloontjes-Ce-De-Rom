
/* ==== FUN_100216c3 @ 100216c3 ==== 
 * signature: undefined4 * __thiscall FUN_100216c3(void * this, int param_1, int param_2, COLORREF param_3)
 * body: 100216c3-10021742
 */

undefined4 * __thiscall FUN_100216c3(void *this,int param_1,int param_2,COLORREF param_3)

{
  bool bVar1;
  HPEN pHVar2;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1002174b;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 1;
  *(undefined ***)this = &PTR_FUN_1002e510;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_1002f5f0;
  pHVar2 = CreatePen(param_1,param_2,param_3);
  bVar1 = FUN_10021652(this,pHVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_100217f1();
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


