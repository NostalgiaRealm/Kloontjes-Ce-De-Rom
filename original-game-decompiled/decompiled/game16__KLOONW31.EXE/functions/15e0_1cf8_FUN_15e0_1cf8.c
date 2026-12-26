
/* ==== FUN_15e0_1cf8 @ 15e0:1cf8 ==== 
 * signature: undefined __cdecl16far FUN_15e0_1cf8(int param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 15e0:1cf8-15e0:1d67
 */

void __cdecl16far
FUN_15e0_1cf8(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x18) = param_3;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x30) = 0;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c) = param_4;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x28) = param_5;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x2c) = 0;
  return;
}


