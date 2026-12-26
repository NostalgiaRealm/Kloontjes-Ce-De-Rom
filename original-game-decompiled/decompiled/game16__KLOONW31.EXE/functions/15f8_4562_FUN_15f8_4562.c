
/* ==== FUN_15f8_4562 @ 15f8:4562 ==== 
 * signature: undefined __stdcall16far FUN_15f8_4562(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15f8:4562-15f8:45bf
 */

void __stdcall16far FUN_15f8_4562(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  puVar5 = FUN_1068_05e8(1,0xc);
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  if (iVar3 != 0 || (uint *)puVar5 != (uint *)0x0) {
    puVar1 = *(undefined2 **)puVar5;
    uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar2 = (undefined2 *)puVar1;
    *puVar1 = 0xb8f0;
    puVar2[1] = (uint *)&UINT_1628_1620;
    *(undefined4 *)(puVar2 + 2) = 1;
    *(undefined4 *)(puVar2 + 4) = *param_3;
    *param_1 = 6;
    *(uint **)(param_1 + 1) = (uint *)puVar5;
    *(int *)((int)param_1 + 6) = iVar3;
  }
  return;
}


