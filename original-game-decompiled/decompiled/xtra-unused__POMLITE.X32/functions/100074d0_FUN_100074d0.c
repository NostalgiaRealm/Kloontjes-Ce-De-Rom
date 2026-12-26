
/* ==== FUN_100074d0 @ 100074d0 ==== 
 * signature: int __fastcall FUN_100074d0(int param_1)
 * body: 100074d0-10007504
 */

int __fastcall FUN_100074d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x24);
  }
  else {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  if (*(int *)(param_1 + 0x20) <= *(int *)(param_1 + 0x28)) {
    FUN_10003b00(*(void **)(param_1 + 8),*(int *)(param_1 + 0x20));
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x3c);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}


