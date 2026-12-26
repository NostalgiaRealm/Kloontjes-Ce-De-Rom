
/* ==== FUN_1000b670 @ 1000b670 ==== 
 * signature: undefined4 * __thiscall FUN_1000b670(void * this, undefined4 * param_1)
 * body: 1000b670-1000b6c0
 */

undefined4 * __thiscall FUN_1000b670(void *this,undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b6c1;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000aef0(this,param_1);
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_1002f790;
  return this;
}


