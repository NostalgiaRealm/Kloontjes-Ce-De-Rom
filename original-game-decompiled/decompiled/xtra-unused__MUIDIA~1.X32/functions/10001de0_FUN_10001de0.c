
/* ==== FUN_10001de0 @ 10001de0 ==== 
 * signature: undefined4 __stdcall FUN_10001de0(int param_1, undefined4 * param_2)
 * body: 10001de0-10001e50
 */

undefined4 FUN_10001de0(int param_1,undefined4 *param_2)

{
  void *this;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001e76;
  *unaff_FS_OFFSET = &local_10;
  this = *(void **)(*(int *)(param_1 + 4) + 0x18);
  if (this == (void *)0x0) {
    uVar1 = 0x800407df;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80040001;
  }
  else {
    local_8 = 0;
    uVar1 = FUN_10006d20(this,param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


