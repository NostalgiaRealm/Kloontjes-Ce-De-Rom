
/* ==== FUN_15c8_e1d6 @ 15c8:e1d6 ==== 
 * signature: undefined __stdcall16far FUN_15c8_e1d6(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 15c8:e1d6-15c8:e27f
 */

void __stdcall16far FUN_15c8_e1d6(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 in_DX;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  int unaff_SS;
  int local_c;
  undefined2 *local_a;
  undefined4 *local_6;
  
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar7 = (int)param_3;
  *(undefined4 *)(iVar7 + 0x20) = 1;
  iVar4 = FUN_15d0_00b6(2,iVar7,uVar9);
  *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar4 + 8);
  iVar4 = FUN_15d0_00b6(1,iVar7,uVar9);
  local_a = (undefined2 *)*(undefined4 *)(iVar4 + 0x10);
  local_6 = (undefined4 *)FUN_1010_03d6(&local_c,unaff_SS,local_a);
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  puVar3 = (undefined4 *)local_6;
  puVar5 = (undefined4 *)(iVar7 + 0x20);
  puVar8 = puVar3;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)(puVar3 + 2) = param_1;
  *(undefined2 *)((int)puVar3 + 10) = param_2;
  if (*(char *)(iVar7 + 0x84) != '\0') {
    FUN_15c8_e104(local_6);
  }
  FUN_1010_0404();
  return;
}


