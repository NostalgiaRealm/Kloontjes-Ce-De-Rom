
/* ==== FUN_10001bd0 @ 10001bd0 ==== 
 * signature: undefined4 * __thiscall FUN_10001bd0(void * this, undefined4 param_1)
 * body: 10001bd0-10001c20
 */

undefined4 * __thiscall FUN_10001bd0(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001c21;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001a50(this,param_1);
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_1002e188;
  return this;
}


