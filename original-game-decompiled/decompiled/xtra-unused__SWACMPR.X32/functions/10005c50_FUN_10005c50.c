
/* ==== FUN_10005c50 @ 10005c50 ==== 
 * signature: undefined __stdcall FUN_10005c50(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, undefined4 * param_8, int param_9)
 * body: 10005c50-10005dff
 */

void FUN_10005c50(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  int *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  iVar3 = param_9 * 0x6a0;
  *(undefined4 *)(&DAT_10036070 + iVar3) = param_5;
  if (param_1 < param_2) {
    iVar2 = param_3 + param_1 * 2;
    local_1c = param_6 + iVar2 * 0x38;
    local_18 = (int *)(param_7 + iVar2 * 4);
    local_14 = (undefined4 *)(iVar3 + 0x10036074 + iVar2 * 0x84);
    local_10 = (undefined4 *)(iVar3 + 0x10036284 + iVar2 * 0x44);
    local_c = (undefined4 *)(iVar3 + 0x10036394 + iVar2 * 0x9c);
    local_4 = param_2 - param_1;
    local_8 = (undefined4 *)((int)(&DAT_10036070 + iVar3) + (iVar2 * 0xb + 0x165) * 4);
    local_30 = (int *)(param_4 + param_1 * 4);
    do {
      if (param_3 < *local_30) {
        local_2c = local_8;
        local_28 = local_c;
        local_24 = local_10;
        local_20 = local_14;
        iVar2 = local_1c;
        iVar5 = param_3;
        piVar6 = local_18;
        do {
          iVar1 = *piVar6;
          puVar7 = *(undefined4 **)(iVar2 + 0x24);
          puVar8 = local_20;
          for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          piVar6 = piVar6 + 1;
          puVar7 = *(undefined4 **)(iVar2 + 0x28);
          puVar8 = local_24;
          for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          iVar5 = iVar5 + 1;
          puVar7 = (undefined4 *)(iVar1 + 0x12a8);
          puVar8 = local_28;
          for (iVar4 = 0x27; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar7 = (undefined4 *)(iVar1 + 0x13e0);
          puVar8 = local_2c;
          for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          iVar2 = iVar2 + 0x38;
          local_2c = local_2c + 0xb;
          local_28 = local_28 + 0x27;
          local_24 = local_24 + 0x11;
          local_20 = local_20 + 0x21;
        } while (iVar5 < *local_30);
      }
      local_1c = local_1c + 0x70;
      local_18 = local_18 + 2;
      local_14 = local_14 + 0x42;
      local_10 = local_10 + 0x22;
      local_c = local_c + 0x4e;
      local_8 = local_8 + 0x16;
      local_30 = local_30 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  puVar7 = (undefined4 *)(&DAT_100366b4 + iVar3);
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *param_8;
    param_8 = param_8 + 1;
    puVar7 = puVar7 + 1;
  }
  return;
}


