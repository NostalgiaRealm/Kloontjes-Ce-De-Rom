
/* ==== FUN_1000d460 @ 1000d460 ==== 
 * signature: int __fastcall FUN_1000d460(int param_1)
 * body: 1000d460-1000d494
 */

int __fastcall FUN_1000d460(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x24);
  }
  else {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  if (*(int *)(param_1 + 0x20) <= *(int *)(param_1 + 0x28)) {
    FUN_10005900(*(void **)(param_1 + 8),*(int *)(param_1 + 0x20));
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x3c);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}


