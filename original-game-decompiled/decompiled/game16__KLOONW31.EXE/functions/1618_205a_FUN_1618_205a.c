
/* ==== FUN_1618_205a @ 1618:205a ==== 
 * signature: undefined __stdcall16far FUN_1618_205a(int * param_1)
 * body: 1618:205a-1618:236d
 */

void __stdcall16far FUN_1618_205a(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined2 *puVar5;
  int *piVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_c;
  uint local_8;
  int local_6;
  
  puVar2 = *(undefined2 **)param_1;
  uVar9 = FUN_1148_1bb8(CONCAT22(((undefined2 *)puVar2)[1],*puVar2));
  puVar2 = *(undefined2 **)param_1;
  *puVar2 = (int)uVar9;
  ((undefined2 *)puVar2)[1] = (int)((ulong)uVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar6 = (int *)param_1;
  uVar9 = FUN_1148_1bb8(CONCAT22(*(undefined2 *)(*param_1 + 10),*(undefined2 *)(*param_1 + 8)));
  iVar1 = *param_1;
  iVar4 = piVar6[1];
  *(undefined2 *)(iVar1 + 8) = (int)uVar9;
  *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar9 >> 0x10);
  uVar9 = FUN_1148_1bb8(CONCAT22(*(undefined2 *)(*param_1 + 6),*(undefined2 *)(*param_1 + 4)));
  iVar1 = *param_1;
  iVar4 = piVar6[1];
  *(undefined2 *)(iVar1 + 4) = (int)uVar9;
  *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar9 >> 0x10);
  iVar1 = piVar6[1];
  puVar3 = (uint *)(*(int *)(*param_1 + 8) + *param_1);
  local_c = (uint *)CONCAT22(iVar1,puVar3);
  uVar9 = FUN_1148_1bb8(CONCAT22(puVar3[1],*local_c));
  *local_c = (uint)uVar9;
  puVar3[1] = (uint)((ulong)uVar9 >> 0x10);
  uVar9 = FUN_1148_1bb8(CONCAT22(puVar3[3],puVar3[2]));
  puVar3[2] = (uint)uVar9;
  puVar3[3] = (uint)((ulong)uVar9 >> 0x10);
  uVar9 = FUN_1148_1bb8(CONCAT22(puVar3[5],puVar3[4]));
  puVar3[4] = (uint)uVar9;
  puVar3[5] = (uint)((ulong)uVar9 >> 0x10);
  local_8 = 0;
  local_6 = 0;
  while( true ) {
    if (((int)puVar3[1] < local_6) || (((int)puVar3[1] <= local_6 && (*local_c < local_8)))) break;
    iVar4 = FUN_1008_0f18();
    puVar5 = (undefined2 *)((int)puVar3 + iVar4 + 0xc);
    uVar9 = FUN_1148_1bb8(CONCAT22(puVar5[1],*puVar5));
    iVar4 = FUN_1008_0f18();
    local_16 = (undefined2)((ulong)uVar9 >> 0x10);
    local_18 = (undefined2)uVar9;
    puVar5 = (undefined2 *)((int)puVar3 + iVar4 + 0xc);
    *puVar5 = local_18;
    puVar5[1] = local_16;
    bVar8 = 0xfffe < local_8;
    local_8 = local_8 + 1;
    local_6 = local_6 + (uint)bVar8;
  }
  return;
}


