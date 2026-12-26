
/* ==== FUN_1610_4c50 @ 1610:4c50 ==== 
 * signature: undefined __stdcall16far FUN_1610_4c50(int param_1, undefined2 param_2)
 * body: 1610:4c50-1610:4cfe
 */

void __stdcall16far FUN_1610_4c50(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) != '\0') {
    uVar1 = FUN_1608_0aa0((uint *)(param_1 + 0x80),param_2);
    *(undefined2 *)(param_1 + 0x50) = (int)uVar1;
    *(undefined2 *)(param_1 + 0x52) = (int)((ulong)uVar1 >> 0x10);
  }
  if (*(int *)(param_1 + 0x9e) == 0) {
    FUN_1610_4144();
    *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x8a) + 0x30) = 0;
    return;
  }
  local_6 = (int *)CONCAT22(param_2,(int *)(param_1 + 0x24));
  local_a = (int *)CONCAT22(param_2,(int *)(param_1 + 4));
  FUN_1450_3464();
  FUN_12d0_10c4(local_a);
  FUN_12d0_10c4(local_6);
  return;
}


