
/* ==== FUN_1600_102c @ 1600:102c ==== 
 * signature: undefined __stdcall16far FUN_1600_102c(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1600:102c-1600:107e;1600:1080-1600:1088
 */

void __stdcall16far
FUN_1600_102c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  puVar4 = (undefined4 *)0x8196;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_3;
    param_3 = param_3 + 1;
    *puVar2 = *puVar1;
  }
  DAT_1628_26b8 = 0xffffffff;
  puVar5 = FUN_12d8_00b6((long *)0x8196,(uint *)&UINT_1628_1620);
  if (puVar5 != (uint *)0x0) {
    DAT_1628_26b4 = puVar5;
    FUN_15e0_69fc((undefined4 *)puVar5);
    puVar5 = DAT_1628_26b4;
  }
  DAT_1628_26b4._2_2_ = (undefined2)((ulong)puVar5 >> 0x10);
  DAT_1628_26b4._0_2_ = (uint *)puVar5;
  return;
}


