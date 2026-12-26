
/* ==== FUN_1000c6d0 @ 1000c6d0 ==== 
 * signature: undefined4 * __thiscall FUN_1000c6d0(void * this, int param_1, uint param_2, undefined4 param_3)
 * body: 1000c6d0-1000c72b
 */

undefined4 * __thiscall FUN_1000c6d0(void *this,int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c72c;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001a530(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_1002fc50;
  *unaff_FS_OFFSET = local_10;
  return this;
}


