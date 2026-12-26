
/* ==== thunk_FUN_10010900 @ 1000114a ==== 
 * signature: undefined __stdcall thunk_FUN_10010900(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, undefined4 * param_8, int param_9)
 * body: 1000114a-1000114e
 * thunk to: FUN_10010900
 */

void thunk_FUN_10010900(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                       int param_6,int param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_4;
  
  iVar3 = param_9 * 0x6a0;
  *(undefined4 *)(&DAT_10031e98 + iVar3) = param_5;
  if (param_1 < param_2) {
    iVar2 = param_3 + param_1 * 2;
    iStack_c = param_6 + iVar2 * 0x38;
    piStack_10 = (int *)(param_7 + iVar2 * 4);
    puStack_14 = (undefined4 *)(iVar3 + 0x10031e9c + iVar2 * 0x84);
    puStack_18 = (undefined4 *)(iVar3 + 0x100320ac + iVar2 * 0x44);
    puStack_1c = (undefined4 *)(iVar3 + 0x100321bc + iVar2 * 0x9c);
    iStack_4 = param_2 - param_1;
    puStack_20 = (undefined4 *)((int)(&DAT_10031e98 + iVar3) + (iVar2 * 0xb + 0x165) * 4);
    piStack_24 = (int *)(param_4 + param_1 * 4);
    do {
      if (param_3 < *piStack_24) {
        puStack_28 = puStack_20;
        puStack_2c = puStack_1c;
        puStack_30 = puStack_18;
        puStack_34 = puStack_14;
        iVar2 = iStack_c;
        iVar5 = param_3;
        piVar6 = piStack_10;
        do {
          iVar1 = *piVar6;
          puVar7 = *(undefined4 **)(iVar2 + 0x24);
          puVar8 = puStack_34;
          for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          piVar6 = piVar6 + 1;
          puVar7 = *(undefined4 **)(iVar2 + 0x28);
          puVar8 = puStack_30;
          for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          iVar5 = iVar5 + 1;
          puVar7 = (undefined4 *)(iVar1 + 0x12a8);
          puVar8 = puStack_2c;
          for (iVar4 = 0x27; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar7 = (undefined4 *)(iVar1 + 0x13e0);
          puVar8 = puStack_28;
          for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          iVar2 = iVar2 + 0x38;
          puStack_28 = puStack_28 + 0xb;
          puStack_2c = puStack_2c + 0x27;
          puStack_30 = puStack_30 + 0x11;
          puStack_34 = puStack_34 + 0x21;
        } while (iVar5 < *piStack_24);
      }
      iStack_c = iStack_c + 0x70;
      piStack_10 = piStack_10 + 2;
      puStack_14 = puStack_14 + 0x42;
      puStack_18 = puStack_18 + 0x22;
      puStack_1c = puStack_1c + 0x4e;
      puStack_20 = puStack_20 + 0x16;
      piStack_24 = piStack_24 + 1;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  puVar7 = (undefined4 *)(&DAT_100324dc + iVar3);
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *param_8;
    param_8 = param_8 + 1;
    puVar7 = puVar7 + 1;
  }
  return;
}


