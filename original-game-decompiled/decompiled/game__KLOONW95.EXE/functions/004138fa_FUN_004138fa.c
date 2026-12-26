
/* ==== FUN_004138fa @ 004138fa ==== 
 * signature: undefined __stdcall FUN_004138fa(int param_1)
 * body: 004138fa-00413948
 */

void FUN_004138fa(int param_1)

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
  return;
}


