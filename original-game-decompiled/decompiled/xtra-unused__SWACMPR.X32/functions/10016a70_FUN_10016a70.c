
/* ==== FUN_10016a70 @ 10016a70 ==== 
 * signature: undefined __stdcall FUN_10016a70(int param_1, undefined4 * param_2, int param_3, int param_4, float param_5)
 * body: 10016a70-10016e47
 */

void FUN_10016a70(int param_1,undefined4 *param_2,int param_3,int param_4,float param_5)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  short *psVar10;
  short sVar11;
  int iVar12;
  short *psVar13;
  undefined8 uVar14;
  int local_94;
  int local_8c;
  int local_88;
  short local_84;
  short local_82 [39];
  undefined4 local_34;
  short local_2c [6];
  short local_20 [4];
  short local_18 [12];
  
  psVar13 = (short *)param_2[9];
  psVar10 = (short *)*param_2;
  iVar4 = (int)psVar10[4];
  if (*(int *)(param_1 + 0x129c) <= (int)psVar10[4]) {
    iVar4 = *(int *)(param_1 + 0x129c);
  }
  psVar3 = psVar13;
  psVar6 = &local_84;
  for (iVar5 = 0x21; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)psVar6 = *(undefined4 *)psVar3;
    psVar3 = psVar3 + 2;
    psVar6 = psVar6 + 2;
  }
  *(undefined2 *)(param_1 + 0x1408) = 0;
  uVar14 = FUN_100168c0(local_82,param_1 + 0x12a8,iVar4,(float *)(param_1 + 0x12a8),local_82,
                        local_34,param_5);
  *(int *)(param_1 + 0x13e0) = (int)uVar14;
  if (0 < iVar4) {
    psVar6 = local_82;
    iVar5 = iVar4;
    psVar3 = psVar13;
    do {
      psVar3 = psVar3 + 1;
      sVar11 = *psVar6;
      if (param_4 <= sVar11) {
        sVar11 = (short)param_4;
      }
      *psVar6 = sVar11 + *psVar3;
      psVar6 = psVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (*(short **)(psVar10 + 0x31) != (short *)0x0) {
    iVar5 = FUN_10016960(*(short **)(psVar10 + 0x31),local_2c,local_82,iVar4);
    *(int *)(param_1 + 0x13e0) = *(int *)(param_1 + 0x13e0) + iVar5;
  }
  iVar5 = 0x7fffffff;
  if (0 < iVar4) {
    psVar3 = local_82;
    iVar2 = iVar4;
    do {
      iVar12 = (int)*psVar3;
      if (iVar5 <= *psVar3) {
        iVar12 = iVar5;
      }
      iVar5 = iVar12;
      psVar3 = psVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (0 < iVar5) {
    *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 4;
    local_84 = local_84 + (-1 - (short)local_34) * (short)iVar5 * 2;
    if (0 < iVar4) {
      psVar3 = local_82;
      iVar2 = iVar4;
      do {
        *psVar3 = *psVar3 - (short)iVar5;
        psVar3 = psVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if (*psVar10 == 2) {
    iVar2 = 0x7fffffff;
    iVar5 = 0;
    if (0 < psVar10[3]) {
      iVar12 = (int)psVar10[3];
      psVar3 = (short *)((int)&local_34 + 2);
      do {
        iVar9 = (int)*psVar3;
        iVar7 = iVar9;
        if (iVar2 <= iVar9) {
          iVar7 = iVar2;
        }
        iVar2 = iVar7;
        if (iVar9 <= iVar5) {
          iVar9 = iVar5;
        }
        iVar5 = iVar9;
        psVar3 = psVar3 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    if (((iVar5 < 7) && (iVar2 == 0)) && (local_94 = 0, 0 < psVar10[3])) {
      psVar3 = (short *)((int)&local_34 + 2);
      do {
        iVar5 = 0;
        if (0 < psVar10[0x2f]) {
          iVar2 = (int)psVar10[0x2f];
          psVar6 = psVar3 + -0x28;
          do {
            iVar5 = iVar5 + *psVar6;
            psVar6 = psVar6 + psVar10[3];
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        sVar11 = *psVar3;
        iVar5 = (((short)local_34 + 1) * (iVar5 / (int)psVar10[0x2f]) * 2 >> 3) + (int)sVar11;
        if (6 < iVar5) {
          iVar5 = 7;
        }
        iVar5 = iVar5 - sVar11;
        *psVar3 = sVar11 + (short)iVar5;
        iVar12 = (int)(short)local_34;
        iVar7 = 0;
        iVar2 = local_94;
        if (0 < psVar10[0x2f]) {
          do {
            iVar9 = (int)local_82[iVar2] - (iVar5 * 4) / (iVar12 + 1);
            if (iVar9 < 1) {
              iVar9 = 0;
            }
            local_82[iVar2] = (short)iVar9;
            iVar7 = iVar7 + 1;
            iVar2 = iVar2 + psVar10[3];
          } while (iVar7 < psVar10[0x2f]);
        }
        psVar3 = psVar3 + 1;
        local_94 = local_94 + 1;
      } while (local_94 < psVar10[3]);
    }
  }
  FUN_10015d90((int)&local_84,(int)psVar10,iVar4);
  iVar5 = 0;
  psVar3 = local_20;
  bVar1 = false;
  do {
    sVar11 = 0;
    if (0 < *psVar3) {
      iVar2 = (int)*psVar3;
      psVar6 = local_82 + iVar5;
      iVar5 = iVar5 + iVar2;
      sVar8 = sVar11;
      do {
        sVar11 = *psVar6;
        if (*psVar6 <= sVar8) {
          sVar11 = sVar8;
        }
        psVar6 = psVar6 + 1;
        iVar2 = iVar2 + -1;
        sVar8 = sVar11;
      } while (iVar2 != 0);
    }
    if (psVar3[4] < sVar11) {
      bVar1 = true;
    }
    psVar3 = psVar3 + 1;
  } while (psVar3 < local_18);
  psVar3 = local_82;
  if (bVar1) {
    if ((short)local_34 == 0) {
      local_34 = CONCAT22(local_34._2_2_,1);
      if (0 < iVar4) {
        do {
          *psVar3 = *psVar3 >> 1;
          psVar3 = psVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    else {
      local_84 = local_84 + -8;
      if (0 < iVar4) {
        do {
          iVar5 = *psVar3 + -2;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          *psVar3 = (short)iVar5;
          psVar3 = psVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 2;
    }
  }
  local_8c = 1;
  FUN_10016500(param_1 + 0x900,(undefined2 *)0x0,*(int *)(param_1 + 0x129c),&local_84,(int)psVar10,
               (int *)(param_1 + 0x1200),&local_8c,&local_88);
  if (0x1fff < local_88) {
    *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 8;
  }
  if ((-1 < param_3) && (param_3 != local_8c)) {
    *(byte *)(param_1 + 0x1409) = *(byte *)(param_1 + 0x1409) | 1;
  }
  if (*(int *)(param_1 + 0x13e0) == 0) {
    *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 1;
  }
  if ((*(ushort *)(param_1 + 0x1408) & 0xfff9) == 0) {
    psVar10 = &local_84;
    for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)psVar13 = *(undefined4 *)psVar10;
      psVar10 = psVar10 + 2;
      psVar13 = psVar13 + 2;
    }
  }
  return;
}


