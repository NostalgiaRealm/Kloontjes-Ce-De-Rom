
/* ==== FUN_1368_035a @ 1368:035a ==== 
 * signature: undefined __stdcall16far FUN_1368_035a(undefined4 * param_1, undefined2 param_2)
 * body: 1368:035a-1368:03e6
 */

void __stdcall16far FUN_1368_035a(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  
  puVar6 = param_1;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  uVar5 = param_2;
  iVar4 = FUN_10f0_0630((undefined4 *)CONCAT22(param_2,param_1));
  if (iVar4 != -1) {
    *(undefined4 *)&DAT_1628_0f7e = *(undefined4 *)(iVar4 * 4 + -0x868);
    FUN_10f0_0c08();
    *(undefined4 **)(undefined4 *)&DAT_1628_2b18 = param_1;
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b18 + 2) = param_2;
    puVar2 = (undefined2 *)*(undefined4 *)0x2b2c;
    *puVar2 = param_1;
    ((undefined2 *)puVar2)[1] = param_2;
    puVar3 = FUN_1060_0590();
    *(uint **)(param_1 + 6) = puVar3;
    *(undefined2 *)((int)param_1 + 0x1a) = uVar5;
    puVar3 = FUN_1060_0590();
    *(uint **)(param_1 + 7) = puVar3;
    *(undefined2 *)((int)param_1 + 0x1e) = uVar5;
    FUN_1368_0194((undefined2 *)param_1,param_2);
    FUN_1010_0408();
  }
  return;
}


