
/* ==== FUN_15f8_4f8a @ 15f8:4f8a ==== 
 * signature: undefined __stdcall16far FUN_15f8_4f8a(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 15f8:4f8a-15f8:4fda
 */

void __stdcall16far FUN_15f8_4f8a(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = FUN_1068_05e8(1,10);
  if (puVar4 != (uint *)0x0) {
    puVar1 = *(undefined2 **)puVar4;
    uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar2 = (undefined2 *)puVar1;
    *puVar1 = 0xb950;
    puVar2[1] = (uint *)&UINT_1628_1620;
    *(undefined4 *)(puVar2 + 2) = 1;
    puVar2[4] = param_3;
    *param_1 = 6;
    *(uint **)(param_1 + 1) = (uint *)puVar4;
    *(undefined2 *)((int)param_1 + 6) = (int)((ulong)puVar4 >> 0x10);
  }
  return;
}


