
/* ==== FUN_1002175d @ 1002175d ==== 
 * signature: undefined4 * __thiscall FUN_1002175d(void * this, COLORREF param_1)
 * body: 1002175d-100217d6
 */

undefined4 * __thiscall FUN_1002175d(void *this,COLORREF param_1)

{
  bool bVar1;
  HBRUSH pHVar2;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100217df;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  *(undefined ***)this = &PTR_FUN_1002e510;
  *(undefined4 *)((int)this + 4) = 0;
  local_8 = 1;
  *(undefined ***)this = &PTR_FUN_1002ebe0;
  pHVar2 = CreateSolidBrush(param_1);
  bVar1 = FUN_10021652(this,pHVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_100217f1();
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


