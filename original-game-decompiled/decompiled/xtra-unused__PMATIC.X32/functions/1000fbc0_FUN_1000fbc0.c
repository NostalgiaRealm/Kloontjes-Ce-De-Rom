
/* ==== FUN_1000fbc0 @ 1000fbc0 ==== 
 * signature: int * __thiscall FUN_1000fbc0(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 1000fbc0-1000fc1c
 */

int * __thiscall FUN_1000fbc0(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fc1d;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000ac40(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_100303c0;
  FUN_1000fe20(this);
  *unaff_FS_OFFSET = local_10;
  return this;
}


