
/* ==== FUN_10002750 @ 10002750 ==== 
 * signature: int __fastcall FUN_10002750(int param_1)
 * body: 10002750-10002797
 */

int __fastcall FUN_10002750(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x6c) != 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x44);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  if (iVar1 == 0) {
    if (5 < *(int *)(*(int *)(param_1 + 0x24) + 0x50)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 4);
      *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(iVar1 + 0x98);
      FUN_1001f400(*(int *)(param_1 + 0x24));
      return *(int *)(param_1 + 0x44);
    }
    iVar1 = 0;
  }
  return iVar1;
}


