
/* ==== FUN_1000b7c0 @ 1000b7c0 ==== 
 * signature: undefined4 __stdcall FUN_1000b7c0(uint param_1, short * param_2, int * param_3, int * param_4, uint param_5, int param_6, int * param_7)
 * body: 1000b7c0-1000bad8
 */

undefined4
FUN_1000b7c0(uint param_1,short *param_2,int *param_3,int *param_4,uint param_5,int param_6,
            int *param_7)

{
  int iVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  longlong lVar17;
  uint *local_24c;
  uint local_248;
  int local_244;
  int local_240;
  byte *local_23c;
  uint local_238;
  int local_234;
  int local_230;
  int local_22c;
  byte *local_228;
  int local_220 [7];
  uint local_204 [33];
  byte local_180 [384];
  
  *param_7 = 0;
  if ((param_5 & 1) != 0) {
    param_5 = param_5 - 1;
  }
  local_248 = param_1 + param_5 * -2 + 0x47e;
  if ((int)param_5 < 0x240) {
    FUN_1000c9d0(&local_248);
    if (local_248 <= param_1) {
      FUN_10004db0(1,0);
      return 0;
    }
    if (param_6 != 2) {
      puVar5 = FUN_10013e60(1);
      iVar6 = *(int *)(puVar5 + 4);
      puVar5 = FUN_10013e60(0);
      iVar6 = FUN_1000ca00(&local_248,param_3,param_3 + 1,param_1,*(int *)(puVar5 + 4),iVar6);
      *param_7 = iVar6;
      param_3[2] = iVar6;
    }
    iVar6 = ((int)(local_248 - param_1) >> 1) + 1;
    param_3[3] = iVar6 >> 1;
    lVar17 = FUN_1000bae0(iVar6,param_2,local_220 + 6,local_180,param_6,&local_240);
    if ((int)lVar17 == 0) {
      return 0;
    }
    local_234 = 0x7fffffff;
    pbVar4 = local_180;
    pbVar3 = local_228;
    while (local_228 = pbVar4, bVar2 = 0 < local_240, local_240 = local_240 + -1,
          local_23c = local_228, bVar2) {
      psVar9 = param_2 + 6;
      local_22c = 0;
      local_244 = param_3[3] * 2;
      if (0 < local_220[6]) {
        piVar11 = param_4;
        local_24c = local_204;
        do {
          iVar14 = 0;
          local_238 = (uint)*local_23c;
          local_23c = local_23c + 1;
          *local_24c = local_238;
          uVar12 = 0;
          iVar6 = iVar14;
          if ((0 < local_244) && (local_230 = 0, psVar8 = psVar9, uVar7 = uVar12, local_238 != 0)) {
            do {
              uVar12 = (uint)*(short *)(param_1 + *piVar11 * 2);
              piVar11 = piVar11 + 1;
              if ((int)uVar12 <= (int)uVar7) {
                uVar12 = uVar7;
              }
              psVar9 = psVar8 + 1;
              iVar14 = iVar14 + *psVar8;
              iVar6 = local_244;
            } while ((iVar14 < local_244) &&
                    (local_230 = local_230 + 1, psVar8 = psVar9, uVar7 = uVar12, iVar6 = iVar14,
                    local_230 < (int)local_238));
          }
          local_244 = local_244 - iVar6;
          local_24c[1] = iVar6 >> 1;
          iVar6 = 0;
          local_24c[2] = uVar12;
          if (DAT_10030578 < (int)uVar12) {
            piVar15 = &DAT_10030578;
            do {
              piVar15 = piVar15 + 6;
              iVar6 = iVar6 + 1;
            } while (*piVar15 < (int)uVar12);
          }
          uVar7 = 0;
          puVar13 = &DAT_1003057c + iVar6 * 6;
          local_24c[10] = (uint)(&PTR_FUN_1003058c)[iVar6 * 6];
          uVar12 = *puVar13;
          if (-1 < (int)uVar12) {
            puVar16 = local_24c + 4;
            do {
              *puVar16 = uVar12;
              puVar13 = puVar13 + 1;
              puVar16 = puVar16 + 1;
              uVar7 = uVar7 + 1;
              uVar12 = *puVar13;
            } while (-1 < (int)uVar12);
          }
          local_22c = local_22c + 1;
          local_24c[3] = uVar7;
          local_24c = local_24c + 0xb;
        } while (local_22c < local_220[6]);
      }
      iVar6 = FUN_1000cac0(local_220 + 6,param_1,local_220,local_220 + 3);
      pbVar4 = local_23c;
      pbVar3 = local_228;
      if (iVar6 < local_234) {
        if (0 < local_220[6]) {
          iVar10 = 0;
          piVar11 = param_3 + 9;
          iVar14 = local_220[6];
          do {
            iVar1 = *(int *)((int)local_220 + iVar10 + 0xc);
            *piVar11 = *(int *)((int)local_220 + iVar10);
            iVar10 = iVar10 + 4;
            piVar11[-3] = iVar1;
            piVar11 = piVar11 + 1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        iVar14 = *local_228 - 1;
        if (iVar14 < 1) {
          iVar14 = 0;
        }
        param_3[4] = iVar14;
        iVar14 = local_228[1] - 1;
        if (iVar14 < 1) {
          iVar14 = 0;
        }
        param_3[5] = iVar14;
        pbVar4 = local_23c;
        local_234 = iVar6;
      }
    }
    iVar6 = *param_7;
    *param_7 = local_234 + iVar6;
    param_3[0xf] = local_234 + iVar6;
    if (*param_7 < 0) {
      local_228 = pbVar3;
      FUN_10004db0(1,0x4002);
      return 0;
    }
  }
  else {
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
  }
  return 1;
}


