
/* ==== FUN_10010b20 @ 10010b20 ==== 
 * signature: undefined4 __stdcall FUN_10010b20(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 * param_7, int param_8)
 * body: 10010b20-10010d15
 */

undefined4
FUN_10010b20(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int *local_14;
  int *local_10;
  int local_8;
  int local_4;
  
  iVar1 = param_8 * 0x6a0;
  if (param_1 < param_2) {
    iVar3 = param_3 + param_1 * 2;
    local_10 = (int *)(param_5 + iVar3 * 0x38);
    local_14 = (int *)(param_6 + iVar3 * 4);
    local_18 = (undefined4 *)(iVar1 + 0x10031e9c + iVar3 * 0x84);
    local_1c = (undefined4 *)(iVar1 + 0x100320ac + iVar3 * 0x44);
    local_20 = (undefined4 *)(iVar1 + 0x100321bc + iVar3 * 0x9c);
    local_8 = param_2 - param_1;
    local_24 = (undefined4 *)((int)(&DAT_10031e98 + iVar1) + (iVar3 * 0xb + 0x165) * 4);
    local_28 = (int *)(param_4 + param_1 * 4);
    do {
      local_40 = param_3;
      if (param_3 < *local_28) {
        local_2c = local_24;
        local_30 = local_20;
        local_34 = local_1c;
        local_38 = local_18;
        local_3c = local_14;
        piVar4 = local_10;
        do {
          iVar3 = *local_3c;
          puVar5 = local_38;
          puVar6 = (undefined4 *)piVar4[9];
          for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = local_34;
          puVar6 = (undefined4 *)piVar4[10];
          for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = local_30;
          puVar6 = (undefined4 *)(iVar3 + 0x12a8);
          for (iVar2 = 0x27; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          thunk_FUN_1000ec20(iVar3 + 0x900,(undefined2 *)piVar4[0xc],*(int *)(iVar3 + 0x129c),
                             (short *)piVar4[9],*piVar4,(int *)(iVar3 + 0x1200),(int *)0x0,&local_4)
          ;
          puVar5 = local_2c;
          puVar6 = (undefined4 *)(iVar3 + 0x13e0);
          for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          local_40 = local_40 + 1;
          local_2c = local_2c + 0xb;
          local_30 = local_30 + 0x27;
          local_34 = local_34 + 0x11;
          local_38 = local_38 + 0x21;
          local_3c = local_3c + 1;
          piVar4 = piVar4 + 0xe;
        } while (local_40 < *local_28);
      }
      local_10 = local_10 + 0x1c;
      local_14 = local_14 + 2;
      local_18 = local_18 + 0x42;
      local_1c = local_1c + 0x22;
      local_20 = local_20 + 0x4e;
      local_24 = local_24 + 0x16;
      local_28 = local_28 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  puVar5 = (undefined4 *)(&DAT_100324dc + iVar1);
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_7 = *puVar5;
    puVar5 = puVar5 + 1;
    param_7 = param_7 + 1;
  }
  return *(undefined4 *)(&DAT_10031e98 + iVar1);
}


