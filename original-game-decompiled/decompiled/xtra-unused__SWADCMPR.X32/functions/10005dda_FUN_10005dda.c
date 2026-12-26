
/* ==== FUN_10005dda @ 10005dda ==== 
 * signature: undefined __cdecl FUN_10005dda(int param_1, int param_2)
 * body: 10005dda-10006091
 */

void __cdecl FUN_10005dda(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort *puVar9;
  int local_2c [3];
  int local_20;
  short *local_1c;
  int local_18;
  short *local_14;
  uint local_10;
  undefined *local_c;
  undefined4 *local_8;
  
  iVar2 = param_2 * 0x60 + param_1 * 0x2c;
  iVar8 = 0;
  psVar4 = &DAT_10020a4c + param_1 * 0x16 + param_2 * 0x30;
  local_8 = &DAT_1001bb20 + param_2 * 0x240;
  if (((&DAT_10020a54)[param_1 * 0x16 + param_2 * 0x30] == 0) ||
     ((&DAT_10020a56)[param_1 * 0x16 + param_2 * 0x30] != 2)) {
    iVar3 = (int)(short)(&DAT_10020a66)[param_1 * 0x16 + param_2 * 0x30] +
            (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25;
    local_2c[0] = *(int *)(&DAT_10011acc + iVar3 * 4);
    local_2c[1] = *(int *)(&DAT_10011ad0 +
                          ((short)(&DAT_10020a68)[param_1 * 0x16 + param_2 * 0x30] + iVar3) * 4);
  }
  else {
    if ((DAT_10020b32 == 0) || (local_2c[0] = 0x48, DAT_10020b24 != 2)) {
      local_2c[0] = 0x24;
    }
    local_2c[1] = 0x240;
  }
  local_2c[2] = (short)(&DAT_10020a4e)[param_1 * 0x16 + param_2 * 0x30] * 2;
  if (local_2c[2] <= local_2c[0]) {
    local_2c[0] = local_2c[2];
  }
  if (local_2c[2] <= local_2c[1]) {
    local_2c[1] = local_2c[2];
  }
  piVar5 = local_2c;
  local_1c = &DAT_10020a5a + param_1 * 0x16 + param_2 * 0x30;
  local_18 = iVar2;
  do {
    sVar1 = *local_1c;
    local_c = *(undefined **)(&DAT_100112e4 + sVar1 * 8);
    if (local_c == (undefined *)0x0) {
      if ((sVar1 == 4) || (sVar1 == 0xe)) {
        DAT_10020b50._0_1_ = (byte)DAT_10020b50 | 1;
      }
      if (iVar8 < *piVar5) {
        uVar6 = (*piVar5 - iVar8) + 1U >> 1;
        puVar7 = local_8 + iVar8;
        iVar8 = iVar8 + uVar6 * 2;
        do {
          *(undefined2 *)puVar7 = 0;
          *(undefined2 *)(puVar7 + 1) = 0;
          uVar6 = uVar6 - 1;
          puVar7 = puVar7 + 2;
        } while (uVar6 != 0);
      }
    }
    else {
      local_20 = *(int *)(&DAT_100112e0 + sVar1 * 8);
      if (local_20 == 0) {
        if (iVar8 < *piVar5) {
          local_14 = (short *)(local_8 + iVar8);
          local_10 = (*piVar5 - iVar8) + 1U >> 1;
          iVar8 = iVar8 + local_10 * 2;
          do {
            FUN_10005780((int)local_c,local_14);
            local_14 = local_14 + 4;
            local_10 = local_10 - 1;
          } while (local_10 != 0);
          local_10 = 0;
        }
      }
      else if (iVar8 < *piVar5) {
        local_14 = (short *)(local_8 + iVar8);
        local_10 = (*piVar5 - iVar8) + 1U >> 1;
        iVar8 = iVar8 + local_10 * 2;
        do {
          FUN_1000584e((int)local_c,local_14,local_20);
          local_14 = local_14 + 4;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
        local_10 = 0;
      }
    }
    piVar5 = piVar5 + 1;
    local_1c = local_1c + 1;
  } while (piVar5 < &local_20);
  local_c = (&PTR_DAT_100113e4)[*(short *)((int)&DAT_10020a6e + local_18) * 2];
  iVar3 = FUN_10005683();
  if (iVar3 < *psVar4) {
    puVar9 = (ushort *)(local_8 + iVar8);
    do {
      if (0x23c < iVar8) break;
      iVar8 = iVar8 + 4;
      FUN_100058cd((int)local_c,puVar9);
      puVar9 = puVar9 + 8;
      iVar3 = FUN_10005683();
    } while (iVar3 < *psVar4);
  }
  sVar1 = *psVar4;
  iVar3 = FUN_10005683();
  iVar3 = sVar1 - iVar3;
  if (iVar3 < 0) {
    iVar8 = iVar8 + -4;
  }
  if (iVar3 != 0) {
    FUN_10005765(iVar3);
  }
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  iVar8 = iVar8 + -1;
  if (0 < iVar8) {
    psVar4 = (short *)(local_8 + iVar8);
    do {
      if (*psVar4 != 0) break;
      psVar4 = psVar4 + -2;
      iVar8 = iVar8 + -1;
    } while (0 < iVar8);
  }
  iVar3 = iVar8 + 1;
  *(short *)(&DAT_10020a72 + iVar2) = (short)iVar8 + 1;
  if (iVar3 < 0x240) {
    puVar7 = local_8 + iVar3;
    for (iVar8 = 0x240 - iVar3; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  if (((&DAT_10020a54)[param_1 * 0x16 + param_2 * 0x30] == 0) ||
     ((&DAT_10020a56)[param_1 * 0x16 + param_2 * 0x30] != 2)) {
    iVar8 = 0;
    piVar5 = (int *)(&DAT_10011ac8 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
    do {
      if (iVar3 <= *piVar5) break;
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x17);
  }
  else {
    iVar8 = 0;
    piVar5 = (int *)(&DAT_10011b24 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
    do {
      if (iVar3 <= *piVar5 * 3) break;
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0xe);
  }
  *(short *)(&DAT_10020a74 + iVar2) = (short)iVar8;
  return;
}


