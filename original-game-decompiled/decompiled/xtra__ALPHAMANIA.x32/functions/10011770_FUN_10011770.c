
/* ==== FUN_10011770 @ 10011770 ==== 
 * signature: undefined __stdcall FUN_10011770(int param_1)
 * body: 10011770-100117d5
 */

void FUN_10011770(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x28) == 0) {
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x2c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 0x24);
    if ((*(int *)(iVar1 + 0x20) <= iVar2) || (iVar2 < 1)) {
      if (*(int *)(iVar1 + 0x1c) == 3) {
        *(int *)(iVar1 + 0x2c) = -*(int *)(iVar1 + 0x2c);
      }
      else if (*(int *)(iVar1 + 0x1c) == 2) {
        *(int *)(iVar1 + 0x24) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x28) = 1;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x28) == 1) && (*(int *)(iVar1 + 0x38) == 2)) {
    *(undefined4 *)(iVar1 + 0x3c) = 1;
  }
  return;
}


