
/* ==== FUN_100032c0 @ 100032c0 ==== 
 * signature: undefined4 * __thiscall FUN_100032c0(void * this, LPCSTR param_1)
 * body: 100032c0-10003334
 */

undefined4 * __thiscall FUN_100032c0(void *this,LPCSTR param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000333d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_1002e7f8;
  *(undefined ***)this = &PTR_FUN_1002e7d8;
  FUN_10003490((int)this);
  FUN_10003710(this,param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


