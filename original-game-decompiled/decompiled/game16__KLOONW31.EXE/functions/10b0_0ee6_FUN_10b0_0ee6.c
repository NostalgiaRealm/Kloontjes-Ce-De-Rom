
/* ==== FUN_10b0_0ee6 @ 10b0:0ee6 ==== 
 * signature: undefined __stdcall16far FUN_10b0_0ee6(byte * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 10b0:0ee6-10b0:0f18
 */

void __stdcall16far FUN_10b0_0ee6(byte *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = FUN_10a0_18f8(param_1);
  iVar1 = (int)((ulong)puVar2 >> 0x10);
  *(uint **)(param_2 + 1) = (uint *)puVar2;
  *(int *)((int)param_2 + 6) = iVar1;
  if (iVar1 != 0 || *(int *)(param_2 + 1) != 0) {
    *param_2 = 1;
  }
  return;
}


