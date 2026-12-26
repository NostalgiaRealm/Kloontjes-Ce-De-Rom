
/* ==== FUN_15d0_f334 @ 15d0:f334 ==== 
 * signature: undefined __stdcall16far FUN_15d0_f334(undefined4 * param_1, undefined4 * param_2)
 * body: 15d0:f334-15d0:f3ee
 */

void __stdcall16far FUN_15d0_f334(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined4 *)param_2;
  puVar6[4] = puVar5[4];
  puVar6[5] = puVar5[5];
  puVar6[1] = puVar5[1];
  *param_2 = *param_1;
  *(undefined2 *)((int)puVar6 + 0x5f1a) = *(undefined2 *)((int)puVar5 + 0x5f1a);
  uVar3 = FUN_1030_0044((int)puVar6,uVar10);
  *(undefined1 *)((int)puVar6 + 0x5f33) = (char)uVar3;
  puVar7 = puVar5 + 6;
  puVar8 = puVar6 + 6;
  for (iVar4 = 0x2f4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar2 = *puVar1;
  }
  puVar7 = puVar5 + 0x3ea;
  puVar8 = puVar6 + 0x3ea;
  for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar2 = *puVar1;
  }
  puVar5 = puVar5 + 0x7ce;
  puVar6 = puVar6 + 0x7ce;
  for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


