
/* ==== FUN_10011750 @ 10011750 ==== 
 * signature: undefined4 __thiscall FUN_10011750(void * this, int param_1)
 * body: 10011750-1001179d
 */

undefined4 __thiscall FUN_10011750(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100117bb;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x3c))(param_1 + -1);
  *unaff_FS_OFFSET = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


