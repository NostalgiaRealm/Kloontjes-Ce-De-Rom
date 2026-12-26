
/* ==== thunk_FUN_1001d210 @ 1000125d ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001d210(uint param_1, short * param_2, int * param_3, int * param_4, uint param_5, int param_6, int * param_7)
 * body: 1000125d-10001261
 * thunk to: FUN_1001d210
 */

undefined4
thunk_FUN_1001d210(uint param_1,short *param_2,int *param_3,int *param_4,uint param_5,int param_6,
                  int *param_7)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  uint *puVar16;
  longlong lVar17;
  int iStack_24c;
  int iStack_244;
  uint *puStack_23c;
  byte *pbStack_238;
  int iStack_234;
  int iStack_22c;
  int iStack_228;
  uint uStack_224;
  int aiStack_220 [7];
  uint auStack_204 [33];
  byte abStack_180 [384];
  
  *param_7 = 0;
  if ((param_5 & 1) != 0) {
    param_5 = param_5 - 1;
  }
  uStack_224 = param_1 + param_5 * -2 + 0x47e;
  if ((int)param_5 < 0x240) {
    thunk_FUN_1001ce40(&uStack_224);
    if (uStack_224 <= param_1) {
      thunk_FUN_1001e8c0(1,0);
      return 0;
    }
    if (param_6 != 2) {
      puVar4 = thunk_FUN_1001cba0(1);
      iVar5 = *(int *)(puVar4 + 4);
      puVar4 = thunk_FUN_1001cba0(0);
      iVar5 = thunk_FUN_1001ce70(&uStack_224,param_3,param_3 + 1,param_1,*(int *)(puVar4 + 4),iVar5)
      ;
      *param_7 = iVar5;
      param_3[2] = iVar5;
    }
    iVar5 = ((int)(uStack_224 - param_1) >> 1) + 1;
    param_3[3] = iVar5 >> 1;
    lVar17 = FUN_1001d020(iVar5,param_2,aiStack_220 + 6,abStack_180,param_6,&iStack_22c);
    if ((int)lVar17 == 0) {
      return 0;
    }
    iStack_228 = 0x7fffffff;
    pbStack_238 = abStack_180;
    while (pbVar2 = pbStack_238, bVar3 = 0 < iStack_22c, iStack_22c = iStack_22c + -1, bVar3) {
      psVar7 = param_2 + 6;
      iStack_234 = 0;
      iStack_244 = param_3[3] * 2;
      pbStack_238 = pbVar2;
      if (0 < aiStack_220[6]) {
        piVar8 = param_4;
        puStack_23c = auStack_204;
        do {
          iVar13 = 0;
          uVar12 = (uint)*pbStack_238;
          pbStack_238 = pbStack_238 + 1;
          *puStack_23c = uVar12;
          uVar10 = 0;
          iVar5 = iVar13;
          if ((0 < iStack_244) && (iStack_24c = 0, psVar6 = psVar7, uVar11 = uVar10, uVar12 != 0)) {
            do {
              iVar5 = *piVar8;
              piVar8 = piVar8 + 1;
              uVar10 = (uint)*(short *)(param_1 + iVar5 * 2);
              if ((int)uVar10 <= (int)uVar11) {
                uVar10 = uVar11;
              }
              psVar7 = psVar6 + 1;
              iVar13 = iVar13 + *psVar6;
              iVar5 = iStack_244;
            } while ((iVar13 < iStack_244) &&
                    (iStack_24c = iStack_24c + 1, psVar6 = psVar7, uVar11 = uVar10, iVar5 = iVar13,
                    iStack_24c < (int)uVar12));
          }
          iStack_244 = iStack_244 - iVar5;
          puStack_23c[1] = iVar5 >> 1;
          iVar5 = 0;
          puStack_23c[2] = uVar10;
          if (DAT_10088fa0 < (int)uVar10) {
            piVar15 = &DAT_10088fa0;
            do {
              piVar15 = piVar15 + 6;
              iVar5 = iVar5 + 1;
            } while (*piVar15 < (int)uVar10);
          }
          puVar14 = &DAT_10088fa4 + iVar5 * 6;
          puStack_23c[10] = (uint)(&PTR_thunk_FUN_1001c580_10088fb4)[iVar5 * 6];
          uVar12 = 0;
          uVar10 = *puVar14;
          if (-1 < (int)uVar10) {
            puVar16 = puStack_23c + 4;
            do {
              *puVar16 = uVar10;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
              uVar12 = uVar12 + 1;
              uVar10 = *puVar14;
            } while (-1 < (int)uVar10);
          }
          iStack_234 = iStack_234 + 1;
          puStack_23c[3] = uVar12;
          puStack_23c = puStack_23c + 0xb;
        } while (iStack_234 < aiStack_220[6]);
      }
      iVar5 = thunk_FUN_1001cf60(aiStack_220 + 6,param_1,aiStack_220 + 3,aiStack_220);
      if (iVar5 < iStack_228) {
        if (0 < aiStack_220[6]) {
          iVar9 = 0;
          piVar8 = param_3 + 9;
          iVar13 = aiStack_220[6];
          do {
            iVar1 = *(int *)((int)aiStack_220 + iVar9);
            *piVar8 = *(int *)((int)aiStack_220 + iVar9 + 0xc);
            iVar9 = iVar9 + 4;
            piVar8[-3] = iVar1;
            piVar8 = piVar8 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        iVar13 = *pbVar2 - 1;
        if (iVar13 < 1) {
          iVar13 = 0;
        }
        param_3[4] = iVar13;
        iVar13 = pbVar2[1] - 1;
        if (iVar13 < 1) {
          iVar13 = 0;
        }
        param_3[5] = iVar13;
        iStack_228 = iVar5;
      }
    }
    iVar5 = *param_7;
    *param_7 = iStack_228 + iVar5;
    param_3[0xf] = iStack_228 + iVar5;
    if (*param_7 < 0) {
      thunk_FUN_1001e8c0(1,0x4002);
      return 0;
    }
  }
  else {
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
  }
  return 1;
}


