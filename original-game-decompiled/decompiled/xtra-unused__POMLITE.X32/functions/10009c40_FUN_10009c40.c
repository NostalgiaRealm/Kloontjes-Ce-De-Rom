
/* ==== FUN_10009c40 @ 10009c40 ==== 
 * signature: int * __thiscall FUN_10009c40(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 10009c40-10009c9c
 */

int * __thiscall FUN_10009c40(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009c9d;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005e30(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_100266d0;
  FUN_10009d20(this);
  *unaff_FS_OFFSET = local_10;
  return this;
}


