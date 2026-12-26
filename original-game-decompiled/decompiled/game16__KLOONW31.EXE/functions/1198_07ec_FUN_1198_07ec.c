
/* ==== FUN_1198_07ec @ 1198:07ec ==== 
 * signature: undefined2 __stdcall16far FUN_1198_07ec(uint * param_1, undefined4 * param_2)
 * body: 1198:07ec-1198:08b3
 */

undefined2 __stdcall16far FUN_1198_07ec(uint *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  long lVar9;
  undefined2 local_e;
  uint local_c;
  
  local_e = 0;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  *(undefined4 *)((int)puVar5 + 0x142) = 1;
  local_c = 1;
  uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
  iVar6 = (int)*(undefined4 *)DAT_1628_0bea;
  if (0 < *(long *)(iVar6 + 8)) {
    iVar3 = ((int *)DAT_1628_0bea)[1];
    puVar4 = (undefined4 *)(*DAT_1628_0bea + 0x14);
    local_c = 1;
    do {
      if (puVar4[1] == 0) {
        for (iVar6 = 0x5a; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar4;
          puVar4 = puVar4 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
        goto LAB_1198_08a2;
      }
      puVar4 = puVar4 + 0x5a;
      local_c = local_c + 1;
    } while (((int)local_c >> 0xf < *(int *)(iVar6 + 10)) ||
            (((int)local_c >> 0xf <= *(int *)(iVar6 + 10) && (local_c <= *(uint *)(iVar6 + 8)))));
  }
  FUN_1600_df3a();
  lVar9 = FUN_1170_01d4(param_2,(undefined4 *)(int *)DAT_1628_0bea,
                        (int)((ulong)DAT_1628_0bea >> 0x10));
  if (lVar9 == 0) {
    local_e = DAT_1628_11b2;
  }
  FUN_1600_df24();
LAB_1198_08a2:
  *param_1 = local_c;
  return local_e;
}


