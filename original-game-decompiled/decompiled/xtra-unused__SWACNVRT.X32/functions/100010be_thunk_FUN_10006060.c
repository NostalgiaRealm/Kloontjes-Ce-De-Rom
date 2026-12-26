
/* ==== thunk_FUN_10006060 @ 100010be ==== 
 * signature: undefined __stdcall thunk_FUN_10006060(undefined2 * param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, int param_6)
 * body: 100010be-100010c2
 * thunk to: FUN_10006060
 */

void thunk_FUN_10006060(undefined2 *param_1,int param_2,int param_3,uint param_4,undefined4 *param_5
                       ,int param_6)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  param_1[1] = (short)param_3;
  puVar8 = (undefined4 *)(param_1 + 6);
  *param_1 = (short)param_2;
  puVar9 = puVar8;
  for (iVar6 = 0x13; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  sVar5 = (short)param_4;
  if (param_2 == 2) {
    if (param_3 == 0) {
      param_1[2] = 1;
      param_1[5] = sVar5 * 3;
      uVar7 = param_4;
      if (0xb < (int)param_4) {
        uVar7 = 0xc;
      }
      param_1[4] = (short)uVar7 * 3;
      uVar4 = param_4;
      if (0 < (int)param_4) {
        do {
          *(undefined2 *)puVar8 = *(undefined2 *)param_5;
          *(undefined2 *)((int)puVar8 + 2) = *(undefined2 *)param_5;
          uVar4 = uVar4 - 1;
          *(undefined2 *)(puVar8 + 1) = *(undefined2 *)param_5;
          puVar8 = (undefined4 *)((int)puVar8 + 6);
          param_5 = (undefined4 *)((int)param_5 + 2);
        } while (uVar4 != 0);
      }
      param_1[0x2d] = 0;
      *(undefined4 *)(param_1 + 0x32) = 0;
      if (0xc < (int)param_4) {
        param_4 = 0xd;
      }
      param_1[3] = 3;
      param_1[0x2e] = (short)param_4;
      param_1[0x2f] = (short)uVar7;
    }
    else {
      param_1[2] = 2;
      iVar6 = param_4 - 8;
      if (iVar6 < 1) {
        iVar6 = 0;
      }
      sVar5 = (short)iVar6 * 3;
      if (7 < (int)param_4) {
        param_4 = 8;
      }
      sVar2 = (short)param_4;
      sVar3 = sVar2 + sVar5;
      param_1[5] = sVar3;
      if (0x22 < sVar3) {
        sVar3 = 0x23;
      }
      param_1[4] = sVar3;
      if (0 < (int)param_4) {
        do {
          uVar1 = *(undefined2 *)param_5;
          param_5 = (undefined4 *)((int)param_5 + 2);
          *(undefined2 *)puVar8 = uVar1;
          puVar8 = (undefined4 *)((int)puVar8 + 2);
          param_4 = param_4 - 1;
        } while (param_4 != 0);
      }
      iVar6 = iVar6 * 3;
      if (0 < iVar6) {
        do {
          *(undefined2 *)puVar8 = *(undefined2 *)param_5;
          *(undefined2 *)((int)puVar8 + 2) = *(undefined2 *)param_5;
          iVar6 = iVar6 + -1;
          *(undefined2 *)(puVar8 + 1) = *(undefined2 *)param_5;
          puVar8 = (undefined4 *)((int)puVar8 + 6);
          param_5 = (undefined4 *)((int)param_5 + 2);
        } while (iVar6 != 0);
      }
      param_1[0x2d] = sVar2;
      param_1[0x2e] = sVar5;
      *(undefined4 *)(param_1 + 0x32) = 0;
      param_1[3] = 4;
      param_1[0x2f] = sVar5;
    }
  }
  else {
    param_1[2] = 0;
    param_1[5] = sVar5;
    if (0x14 < (int)param_4) {
      sVar5 = 0x15;
    }
    param_1[4] = sVar5;
    for (uVar7 = (param_4 & 0x7fffffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar8 = *param_5;
      param_5 = param_5 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar7 = param_4 * 2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)param_5;
      param_5 = (undefined4 *)((int)param_5 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(undefined **)(param_1 + 0x32) = &DAT_10084380;
    if (0x15 < (int)param_4) {
      param_4 = 0x16;
    }
    param_1[0x2e] = 0;
    param_1[3] = 1;
    param_1[0x2d] = (short)param_4;
    param_1[0x2f] = sVar5;
  }
  param_1[0x30] = (short)param_6;
  if (param_6 == 2) {
    *(undefined4 *)(param_1 + 0x32) = 0;
  }
  return;
}


