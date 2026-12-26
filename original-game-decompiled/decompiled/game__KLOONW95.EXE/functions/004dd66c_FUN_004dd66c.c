
/* ==== FUN_004dd66c @ 004dd66c ==== 
 * signature: undefined __stdcall FUN_004dd66c(undefined4 param_1)
 * body: 004dd66c-004dd6a8
 */

void FUN_004dd66c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_005365d0 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  FUN_004dd603(param_1);
  if (*(int *)(DAT_005365d0 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_005365d0 + 0x68) + 4) = local_4;
  }
  return;
}


