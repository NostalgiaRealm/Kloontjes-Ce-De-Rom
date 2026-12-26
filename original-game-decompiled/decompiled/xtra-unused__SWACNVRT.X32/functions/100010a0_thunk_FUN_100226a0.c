
/* ==== thunk_FUN_100226a0 @ 100010a0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100226a0(short param_1, short * param_2, int param_3, int param_4, int param_5, int param_6, short param_7, short param_8)
 * body: 100010a0-100010a4
 * thunk to: FUN_100226a0
 */

undefined4
thunk_FUN_100226a0(short param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,
                  short param_7,short param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  int extraout_EDX;
  int iVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  undefined2 uVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar14;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar15;
  longlong lVar16;
  short sStack_d8;
  short sStack_d6;
  float fStack_d0;
  float afStack_b8 [46];
  
  if (param_1 < 2) {
    iVar3 = (int)param_1;
    iVar4 = iVar3 * 0x11;
    if (DAT_1008c9ec == 0) {
      fVar13 = (float10)param_4 / (float10)param_5;
      iVar11 = iVar3;
    }
    else {
      iVar4 = __adj_fdiv_m32i();
      iVar11 = extraout_ECX;
      fVar13 = extraout_ST0;
    }
    puVar1 = (undefined4 *)(&DAT_10035720 + (iVar11 + iVar4 * 4) * 8);
    pfVar6 = afStack_b8;
    iVar4 = param_6;
    if (0 < param_6) {
      while( true ) {
        if (iVar4 + -1 == 0) break;
        *pfVar6 = (float)(int)*param_2 * (float)fVar13;
        iVar4 = iVar4 + -1;
        param_2 = param_2 + 1;
        pfVar6 = pfVar6 + 1;
      }
      *pfVar6 = (float)(int)*param_2 * (float)fVar13;
    }
    sVar10 = 0;
    afStack_b8[0] = *(float *)(&DAT_1008c810 + iVar3 * 4) + afStack_b8[0];
    if (0 < param_6) {
      do {
        lVar16 = __ftol();
        iVar4 = (int)sVar10;
        sVar10 = sVar10 + 1;
        *(short *)(&DAT_10035650 + (iVar4 + iVar3 * 0x2e) * 2) = (short)lVar16 + DAT_1008c824;
      } while (sVar10 < param_6);
    }
    iVar4 = 0;
    *(undefined2 *)(&DAT_10035710 + iVar3 * 2) = 0;
    iVar11 = 0;
    *(undefined2 *)(&DAT_10035708 + iVar3 * 2) = 0;
    sStack_d8 = 0;
    fStack_d0 = 0.0;
    sStack_d6 = 0;
    *puVar1 = 0x3f800000;
    sVar10 = -1;
    if (0 < param_6) {
      sVar9 = afStack_b8[0]._0_2_;
      do {
        uVar12 = (undefined2)iVar4;
        iVar7 = (int)sStack_d6;
        fStack_d0 = afStack_b8[iVar7] + fStack_d0;
        if ((float)iVar11 < fStack_d0) {
          fVar13 = (float10)fStack_d0;
          do {
            if (sStack_d8 == param_7) {
              lVar16 = __ftol();
              iVar4 = (int)lVar16;
              lVar16 = __ftol();
              iVar11 = (int)lVar16;
              sVar9 = *(short *)(param_3 + -2 + param_7 * 2);
              fVar13 = extraout_ST0_00;
            }
            else {
              sVar9 = *(short *)(param_3 + sStack_d8 * 2);
              sStack_d8 = sStack_d8 + 1;
              sVar10 = sVar10 + 1;
              iVar11 = iVar11 + sVar9;
              iVar4 = iVar4 + sVar9;
            }
            uVar12 = (undefined2)iVar4;
          } while ((float10)iVar11 < fVar13);
        }
        *(short *)((int)puVar1 + iVar7 * 2 + 0x170) = sVar10;
        *(undefined2 *)((int)puVar1 + iVar7 * 2 + 0x1cc) = uVar12;
        lVar16 = __ftol();
        fVar13 = (float10)iVar11 - (float10)fStack_d0;
        iVar4 = iVar11 - (short)lVar16;
        puVar5 = puVar1 + iVar7;
        fVar15 = extraout_ST1;
        if (DAT_1008c9ec == 0) {
          fVar14 = fVar13 / (float10)(int)sVar9;
          iVar8 = iVar7;
        }
        else {
          __adj_fdiv_m32i();
          puVar5 = extraout_ECX_00;
          iVar8 = extraout_EDX;
          fVar14 = extraout_ST0_01;
          fVar13 = extraout_ST1_00;
        }
        puVar5[0x2e] = (float)(fVar15 - fVar14);
        if (iVar7 < param_6 + -1) {
          if ((float10)afStack_b8[iVar8 + 1] <= fVar13) {
            if (DAT_1008c9ec == 0) {
              fVar13 = (float10)afStack_b8[iVar8 + 1] / fVar13;
            }
            else {
              fVar13 = FUN_10023b7b();
              puVar5 = extraout_ECX_01;
            }
            puVar5[1] = (float)fVar13;
          }
          else {
            puVar5[1] = (float)fVar14;
          }
        }
        if ((param_1 != 1) && (sStack_d6 < param_8)) {
          *(short *)(&DAT_10035710 + iVar3 * 2) = sStack_d6 + 1;
          *(short *)(&DAT_10035708 + iVar3 * 2) = sStack_d8;
        }
        sVar10 = 0;
        sStack_d6 = sStack_d6 + 1;
      } while (sStack_d6 < param_6);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


