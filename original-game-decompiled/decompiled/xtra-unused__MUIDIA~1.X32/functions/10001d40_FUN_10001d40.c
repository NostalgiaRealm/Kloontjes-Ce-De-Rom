
/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: undefined4 __stdcall FUN_10001d40(int param_1, int param_2, undefined4 * param_3)
 * body: 10001d40-10001da9
 */

undefined4 FUN_10001d40(int param_1,int param_2,undefined4 *param_3)

{
  void *this;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001dcf;
  *unaff_FS_OFFSET = &local_10;
  this = *(void **)(*(int *)(param_1 + 4) + 0x18);
  if (this == (void *)0x0) {
    uVar1 = 0x800407df;
  }
  else {
    local_8 = 0;
    uVar1 = FUN_10006c20(this,param_2,param_3);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


