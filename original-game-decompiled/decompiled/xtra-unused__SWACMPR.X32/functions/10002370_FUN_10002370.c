
/* ==== FUN_10002370 @ 10002370 ==== 
 * signature: undefined8 __fastcall FUN_10002370(undefined4 param_1, float * param_2, short param_3, float * param_4, int param_5, int param_6, int param_7, int param_8, short param_9, short param_10)
 * body: 10002370-10002681
 */

undefined8 __fastcall
FUN_10002370(undefined4 param_1,float *param_2,short param_3,float *param_4,int param_5,int param_6,
            int param_7,int param_8,short param_9,short param_10)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined2 uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar11;
  short local_d8;
  short local_d6;
  float local_cc;
  short local_bc;
  float local_b8 [46];
  
  if (param_3 < 2) {
    iVar5 = (int)param_3;
    pfVar7 = local_b8;
    sVar4 = 0;
    puVar1 = (undefined4 *)(&DAT_10076e80 + iVar5 * 0x228);
    param_2 = param_4;
    if (0 < param_8) {
      while( true ) {
        sVar4 = sVar4 + 1;
        param_2 = (float *)((int)param_4 + 2);
        fVar2 = (float)(int)*(short *)param_4 * ((float)param_6 / (float)param_7);
        if (param_8 <= sVar4) break;
        *pfVar7 = fVar2;
        param_4 = param_2;
        pfVar7 = pfVar7 + 1;
      }
      *pfVar7 = fVar2;
    }
    sVar4 = 0;
    local_b8[0] = *(float *)(&DAT_10022148 + iVar5 * 4) + local_b8[0];
    if (0 < param_8) {
      do {
        lVar11 = __ftol();
        param_2 = (float *)((ulonglong)lVar11 >> 0x20);
        iVar6 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(short *)(&DAT_10076dc0 + (iVar6 + iVar5 * 0x2e) * 2) = (short)lVar11 + DAT_1002215c;
      } while (sVar4 < param_8);
    }
    iVar6 = 0;
    *(undefined2 *)(&DAT_100772d0 + iVar5 * 2) = 0;
    iVar8 = 0;
    *(undefined2 *)(&DAT_10076db4 + iVar5 * 2) = 0;
    local_d8 = 0;
    local_cc = 0.0;
    local_d6 = 0;
    *puVar1 = 0x3f800000;
    local_bc = -1;
    if (0 < param_8) {
      sVar4 = local_b8[0]._0_2_;
      do {
        uVar9 = (undefined2)iVar6;
        pfVar7 = (float *)(int)local_d6;
        local_cc = local_b8[(int)pfVar7] + local_cc;
        if ((float)iVar8 < local_cc) {
          fVar10 = (float10)local_cc;
          do {
            if (local_d8 == param_9) {
              lVar11 = __ftol();
              iVar6 = (int)lVar11;
              lVar11 = __ftol();
              iVar8 = (int)lVar11;
              sVar4 = *(short *)(param_5 + -2 + param_9 * 2);
              fVar10 = extraout_ST0;
            }
            else {
              sVar4 = *(short *)(param_5 + local_d8 * 2);
              local_d8 = local_d8 + 1;
              local_bc = local_bc + 1;
              iVar8 = iVar8 + sVar4;
              iVar6 = iVar6 + sVar4;
            }
            uVar9 = (undefined2)iVar6;
          } while ((float10)iVar8 < fVar10);
        }
        *(short *)(&DAT_10076ff0 + (int)pfVar7 * 2 + iVar5 * 0x228) = local_bc;
        *(undefined2 *)((int)puVar1 + (int)pfVar7 * 2 + 0x1cc) = uVar9;
        lVar11 = __ftol();
        fVar10 = (float10)iVar8 - (float10)local_cc;
        iVar6 = iVar8 - (short)lVar11;
        puVar1[(int)pfVar7 + 0x2e] = (float)(extraout_ST1 - fVar10 / (float10)(int)sVar4);
        param_2 = pfVar7;
        if ((int)pfVar7 < param_8 + -1) {
          param_2 = local_b8 + (int)pfVar7 + 1;
          if ((float10)*param_2 <= fVar10) {
            puVar1[(int)pfVar7 + 1] = (float)((float10)*param_2 / fVar10);
          }
          else {
            puVar1[(int)pfVar7 + 1] = (float)(fVar10 / (float10)(int)sVar4);
          }
        }
        if ((param_3 != 1) && (local_d6 < param_10)) {
          param_2 = (float *)CONCAT22((short)((uint)param_2 >> 0x10),local_d8);
          *(short *)(&DAT_100772d0 + iVar5 * 2) = local_d6 + 1;
          *(short *)(&DAT_10076db4 + iVar5 * 2) = local_d8;
        }
        local_bc = 0;
        local_d6 = local_d6 + 1;
      } while (local_d6 < param_8);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return CONCAT44(param_2,uVar3);
}


