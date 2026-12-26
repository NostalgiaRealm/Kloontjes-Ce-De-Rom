
/* ==== FUN_15c8_2018 @ 15c8:2018 ==== 
 * signature: undefined __stdcall16far FUN_15c8_2018(int param_1, undefined2 param_2)
 * body: 15c8:2018-15c8:2089
 */

void __stdcall16far FUN_15c8_2018(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1148_1a6c(*(undefined2 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_1148_1a6c(*(undefined2 *)(param_1 + 0x1a));
  *(undefined2 *)(param_1 + 0x1a) = uVar1;
  uVar1 = FUN_1148_1a6c(*(undefined2 *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_1148_1a6c(*(undefined2 *)(param_1 + 0x1e));
  *(undefined2 *)(param_1 + 0x1e) = uVar1;
  uVar2 = FUN_1148_1bb8(*(undefined4 *)(param_1 + 0x20));
  *(undefined2 *)(param_1 + 0x20) = (int)uVar2;
  *(undefined2 *)(param_1 + 0x22) = (int)((ulong)uVar2 >> 0x10);
  uVar1 = FUN_1148_1a6c(*(undefined2 *)(param_1 + 0x24));
  *(undefined2 *)(param_1 + 0x24) = uVar1;
  return;
}


