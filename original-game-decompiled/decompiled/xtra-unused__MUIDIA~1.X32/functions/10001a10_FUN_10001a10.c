
/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined4 __stdcall FUN_10001a10(int param_1, int param_2, int param_3, int param_4)
 * body: 10001a10-10001a83
 */

undefined4 FUN_10001a10(int param_1,int param_2,int param_3,int param_4)

{
  void *this;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001aa9;
  *unaff_FS_OFFSET = &local_10;
  this = *(void **)(*(int *)(param_1 + 4) + 0x18);
  if (this == (void *)0x0) {
    uVar1 = 0x800407df;
  }
  else {
    local_8 = 0;
    uVar1 = FUN_10005f50(this,param_2,param_3,param_4);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


