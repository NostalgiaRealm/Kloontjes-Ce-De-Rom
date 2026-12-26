
/* ==== FUN_1000ad50 @ 1000ad50 ==== 
 * signature: undefined4 * __thiscall FUN_1000ad50(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 1000ad50-1000ada8
 */

undefined4 * __thiscall FUN_1000ad50(void *this,undefined4 param_1,undefined4 *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ada9;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000ac40(this,param_2,0);
  *(undefined ***)this = &PTR_FUN_1002f438;
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return this;
}


