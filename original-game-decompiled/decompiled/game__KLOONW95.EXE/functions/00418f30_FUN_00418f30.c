
/* ==== FUN_00418f30 @ 00418f30 ==== 
 * signature: undefined __stdcall FUN_00418f30(int param_1)
 * body: 00418f30-00418f89
 */

void FUN_00418f30(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005030fa(*(undefined2 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_005030fa(*(undefined2 *)(param_1 + 0x1a));
  *(undefined2 *)(param_1 + 0x1a) = uVar1;
  uVar1 = FUN_005030fa(*(undefined2 *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_005030fa(*(undefined2 *)(param_1 + 0x1e));
  *(undefined2 *)(param_1 + 0x1e) = uVar1;
  uVar2 = FUN_005030cf(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar1 = FUN_005030fa(*(undefined2 *)(param_1 + 0x24));
  *(undefined2 *)(param_1 + 0x24) = uVar1;
  return;
}


