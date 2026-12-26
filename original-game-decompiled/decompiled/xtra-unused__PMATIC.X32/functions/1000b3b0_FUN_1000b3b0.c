
/* ==== FUN_1000b3b0 @ 1000b3b0 ==== 
 * signature: undefined4 * __thiscall FUN_1000b3b0(void * this, undefined4 * param_1)
 * body: 1000b3b0-1000b400
 */

undefined4 * __thiscall FUN_1000b3b0(void *this,undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b401;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000b100(this,param_1);
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_1002f688;
  return this;
}


