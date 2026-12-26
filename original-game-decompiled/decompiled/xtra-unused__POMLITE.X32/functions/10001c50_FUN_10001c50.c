
/* ==== FUN_10001c50 @ 10001c50 ==== 
 * signature: undefined4 * __thiscall FUN_10001c50(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10001c50-10001ca6
 */

undefined4 * __thiscall FUN_10001c50(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001ca7;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001a40(this,param_1);
  *(undefined ***)this = &PTR_FUN_100251d8;
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return this;
}


