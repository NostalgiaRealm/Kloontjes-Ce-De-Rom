
/* ==== FUN_10001c60 @ 10001c60 ==== 
 * signature: undefined4 * __thiscall FUN_10001c60(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10001c60-10001cb6
 */

undefined4 * __thiscall FUN_10001c60(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001cb7;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001a50(this,param_1);
  *(undefined ***)this = &PTR_FUN_1002e1d8;
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return this;
}


