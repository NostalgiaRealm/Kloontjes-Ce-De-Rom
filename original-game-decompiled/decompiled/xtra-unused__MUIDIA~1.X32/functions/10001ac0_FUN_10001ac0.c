
/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: undefined4 __stdcall FUN_10001ac0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001ac0-10001b26
 */

undefined4 FUN_10001ac0(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_18;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001b4c;
  *unaff_FS_OFFSET = &local_10;
  this = *(void **)(*(int *)(param_1 + 4) + 0x18);
  if (this == (void *)0x0) {
    local_18 = 0x800407df;
  }
  else {
    local_18 = 0;
    local_8 = 0;
    FUN_10006aa0(this,param_2,param_3);
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


