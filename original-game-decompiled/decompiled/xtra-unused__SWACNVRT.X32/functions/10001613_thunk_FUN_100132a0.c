
/* ==== thunk_FUN_100132a0 @ 10001613 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100132a0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 10001613-10001617
 * thunk to: FUN_100132a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_100132a0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  undefined **ppuVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar17;
  longlong lVar18;
  float fStack_3c;
  int iStack_38;
  int iStack_34;
  undefined **ppuStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  double dStack_10;
  double dStack_8;
  
  DAT_10033790 = param_2 + param_1;
  DAT_10033774 = param_3;
  DAT_10033780 = param_1;
  DAT_10033798 = 0;
  piVar7 = &DAT_10033788;
  do {
    iVar8 = *param_4;
    param_4 = param_4 + 1;
    piVar10 = piVar7 + 1;
    DAT_10033798 = DAT_10033798 + iVar8 + param_3;
    *piVar7 = iVar8 + param_3;
    piVar7 = piVar10;
  } while (piVar10 < &DAT_10033790);
  iStack_1c = param_1;
  DAT_10033770 = 0.0;
  if (param_1 < DAT_10033790) {
    dStack_8 = (double)CONCAT44(dStack_8._4_4_,param_1 * 2);
    dStack_10 = (double)CONCAT44(dStack_10._4_4_,&DAT_10033788 + param_1);
    do {
      if (DAT_10033774 < *dStack_10._0_4_) {
        ppuVar12 = &PTR_DAT_10085968 + (int)dStack_8._0_4_ + DAT_10033774;
        piVar7 = (int *)(param_5 + ((int)dStack_8._0_4_ + DAT_10033774) * 0x38);
        iVar8 = DAT_10033774;
        do {
          pfVar11 = (float *)*ppuVar12;
          fVar13 = (float10)thunk_FUN_1000f890(*piVar7,(float *)piVar7[0xb],piVar7[0xc],pfVar11);
          if (DAT_10033770 <= (float)fVar13) {
            DAT_10033770 = (float)fVar13;
          }
          ppuVar12 = ppuVar12 + 1;
          piVar7 = piVar7 + 0xe;
          iVar8 = iVar8 + 1;
          pfVar11[0x4a9] = 0.0;
        } while (iVar8 < *dStack_10._0_4_);
      }
      dStack_8 = (double)CONCAT44(dStack_8._4_4_,(int)dStack_8._0_4_ + 2);
      dStack_10 = (double)CONCAT44(dStack_10._4_4_,(int)dStack_10._0_4_ + 4);
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < DAT_10033790);
  }
  lVar18 = thunk_FUN_1000eb70(DAT_10033770);
  piStack_14 = (int *)(int)(short)lVar18;
  DAT_1003e0d4 = 0x3f800000;
  if ((DAT_10085938 & 0xc80) == 0) goto LAB_10013677;
  if ((DAT_10085938 & 0x800) == 0) {
    dStack_8 = (double)(int)*(short *)(param_6 + 0x14);
    dStack_10 = (double)(int)*(short *)(param_6 + 8);
    if (dStack_8 * 0.3 <= dStack_10) {
      if (dStack_8 * 0.4 <= dStack_10) {
        if (dStack_8 * 0.5 <= dStack_10) {
          if (dStack_8 * 0.65 <= dStack_10) {
            if (dStack_8 * 0.8 <= dStack_10) {
              if (dStack_8 * 0.9 <= dStack_10) goto LAB_100134e3;
              _DAT_100859b4 = 0.1;
            }
            else {
              _DAT_100859b4 = 0.2;
            }
          }
          else {
            _DAT_100859b4 = 0.3;
          }
        }
        else {
          _DAT_100859b4 = 0.4;
        }
      }
      else {
        _DAT_100859b4 = 0.5;
      }
    }
    else {
      _DAT_100859b4 = 0.6;
    }
  }
  else {
LAB_100134e3:
    _DAT_100859b4 = 0.0;
  }
  iStack_1c = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    fVar14 = (float10)1e-08;
    fVar15 = (float10)0.0;
    fVar13 = (float10)3000.0;
    iStack_18 = DAT_10033780 * 2;
    piStack_20 = &DAT_10033788 + DAT_10033780;
    do {
      iStack_34 = DAT_10033774;
      if (DAT_10033774 < *piStack_20) {
        puStack_2c = (undefined4 *)(param_5 + 0xc + (iStack_18 + DAT_10033774) * 0x38);
        ppuStack_30 = &PTR_DAT_10085968 + iStack_18 + DAT_10033774;
        do {
          iVar8 = 0;
          puVar2 = *ppuStack_30;
          *(undefined4 *)(puVar2 + 0x12a4) = 0;
          pfVar9 = (float *)*puStack_2c;
          pfVar11 = (float *)(puVar2 + 0x1344);
          puVar6 = puStack_2c;
          if (0 < *(int *)(puVar2 + 0x129c)) {
            do {
              if ((float10)*pfVar9 == fVar15) {
                fStack_3c = 0.9;
              }
              else {
                if (DAT_1008c9ec == 0) {
                  fVar16 = (float10)*pfVar11 / (float10)*pfVar9;
                }
                else {
                  __adj_fdiv_m32((uint)*pfVar9);
                  puVar6 = extraout_ECX;
                  fVar16 = extraout_ST0;
                  fVar13 = extraout_ST1;
                }
                fStack_3c = (float)fVar16;
              }
              if ((int)fStack_3c < 0x3f800001) {
LAB_10013618:
                fVar16 = (float10)*pfVar11 * (float10)1.1;
              }
              else {
                fVar1 = *pfVar11;
                dStack_10 = (double)fVar1;
                if ((float10)fVar1 <= fVar14) goto LAB_10013618;
                dStack_8 = (double)fStack_3c;
                if (fVar13 <= (float10)fStack_3c) {
                  fVar16 = ((float10)1.0 - (float10)_DAT_100859b4) *
                           (float10)fVar1 * (float10)0.0003;
                }
                else {
                  fVar17 = fVar13;
                  fVar14 = fVar15;
                  fVar16 = (float10)FUN_10024e02(puVar6);
                  fVar16 = fVar16 * (float10)*pfVar9;
                  puVar6 = extraout_ECX_00;
                  fVar13 = extraout_ST1_00;
                  fVar15 = fVar17;
                }
              }
              *pfVar9 = (float)fVar16;
              pfVar9 = pfVar9 + 1;
              pfVar11 = pfVar11 + 1;
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(puVar2 + 0x129c));
          }
          iStack_34 = iStack_34 + 1;
          puStack_2c = puStack_2c + 0xe;
          ppuStack_30 = ppuStack_30 + 1;
        } while (iStack_34 < *piStack_20);
      }
      iStack_18 = iStack_18 + 2;
      piStack_20 = piStack_20 + 1;
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < DAT_10033790);
  }
LAB_10013677:
  DAT_10033794 = 0;
  DAT_100337a0 = 0;
  iVar8 = FUN_10012dc0(param_5,(short)piStack_14);
  if (iVar8 == 0) {
    return 0;
  }
  bVar3 = false;
  thunk_FUN_100125f0(param_5,param_6,&iStack_38,&uStack_24,0);
  _DAT_1003e0e0 = 0x7f7fffff;
  if ((DAT_10085938 & 0xc00) == 0) {
    do {
      DAT_10033794 = DAT_10033794 + 1;
      DAT_100337a0 = 1;
      iVar8 = FUN_10012dc0(param_5,(short)piStack_14);
      if (iVar8 == 0) {
        return 0;
      }
      iVar4 = thunk_FUN_100125f0(param_5,param_6,&iStack_38,&uStack_24,0);
      iVar8 = FUN_10011aa0(param_5,0x20,iStack_38,&iStack_28);
      if (iVar8 == 0) {
        return 0;
      }
      fVar13 = thunk_FUN_10011d90(param_5);
      _DAT_1003e0e8 = (float)fVar13;
      dStack_8 = (double)CONCAT44(dStack_8._4_4_,_DAT_1003e0e8);
      if ((int)_DAT_1003e0e8 < 0x3f800001) {
        bVar3 = true;
      }
      thunk_FUN_10010900(DAT_10033780,DAT_10033790,DAT_10033774,0x10033788,DAT_100337a0,param_5,
                         0x10085968,&DAT_1003e090,0);
      thunk_FUN_10010900(DAT_10033780,DAT_10033790,DAT_10033774,0x10033788,DAT_100337a0,param_5,
                         0x10085968,&DAT_1003e090,1);
      _DAT_1003e0e8 = dStack_8._0_4_;
      iVar8 = thunk_FUN_10012c20(param_5,6);
      if ((((iVar8 == 0) || (iVar4 != 0)) && ((int)DAT_100337a0 < DAT_10085944)) &&
         (iVar8 = thunk_FUN_100174f0(), iVar8 != 0)) {
        DAT_100337a0 = DAT_100337a0 + 1;
        iVar4 = thunk_FUN_100125f0(param_5,param_6,&iStack_38,&uStack_24,0);
        iVar8 = FUN_10011aa0(param_5,8,iStack_38,&iStack_28);
        if (iVar8 == 0) {
          return 0;
        }
        fVar13 = thunk_FUN_10011d90(param_5);
        dStack_8 = (double)CONCAT44(dStack_8._4_4_,(float)fVar13);
        thunk_FUN_10010900(DAT_10033780,DAT_10033790,DAT_10033774,0x10033788,DAT_100337a0,param_5,
                           0x10085968,&DAT_1003e090,0);
        if (bVar3) {
          if (!bVar3) {
            thunk_FUN_1001e8c0(1,0);
            return 0;
          }
          if ((iStack_38 < DAT_1003e0e4) && ((int)dStack_8._0_4_ < 0x3f800001)) {
LAB_10013960:
            _DAT_1003e0e8 = dStack_8._0_4_;
            DAT_1003e0e4 = iStack_38;
            thunk_FUN_10010900(DAT_10033780,DAT_10033790,DAT_10033774,0x10033788,DAT_100337a0,
                               param_5,0x10085968,&DAT_1003e090,1);
          }
        }
        else if (dStack_8._0_4_ < _DAT_1003e0e8) {
          if ((int)dStack_8._0_4_ < 0x3f800001) {
            bVar3 = true;
          }
          goto LAB_10013960;
        }
      }
      iVar8 = 3;
      while (((iVar8 = thunk_FUN_10012c20(param_5,iVar8), iVar8 == 0 || (iVar4 != 0)) &&
             (((int)DAT_100337a0 < DAT_10085944 && (iVar4 = thunk_FUN_100174f0(), iVar4 != 0))))) {
        DAT_100337a0 = DAT_100337a0 + 1;
        iVar4 = thunk_FUN_100125f0(param_5,param_6,&iStack_38,&uStack_24,iVar8);
        iVar8 = FUN_10011aa0(param_5,1,iStack_38,&iStack_28);
        if (iVar8 == 0) {
          return 0;
        }
        fVar13 = thunk_FUN_10011d90(param_5);
        dStack_8 = (double)CONCAT44(dStack_8._4_4_,(float)fVar13);
        thunk_FUN_10010900(DAT_10033780,DAT_10033790,DAT_10033774,0x10033788,DAT_100337a0,param_5,
                           0x10085968,&DAT_1003e090,0);
        if (bVar3) {
          if (!bVar3) {
            thunk_FUN_1001e8c0(1,0);
            return 0;
          }
          if ((iStack_38 < DAT_1003e0e4) && ((int)dStack_8._0_4_ < 0x3f800001)) {
LAB_10013afa:
            _DAT_1003e0e8 = dStack_8._0_4_;
            DAT_1003e0e4 = iStack_38;
            thunk_FUN_10010900(DAT_10033780,DAT_10033790,DAT_10033774,0x10033788,DAT_100337a0,
                               param_5,0x10085968,&DAT_1003e090,1);
          }
        }
        else if (dStack_8._0_4_ < _DAT_1003e0e8) {
          if ((int)dStack_8._0_4_ < 0x3f800001) {
            bVar3 = true;
          }
          goto LAB_10013afa;
        }
        iVar8 = 1;
      }
      DAT_100337a0 = DAT_100337a0 | 0x1000;
      uVar5 = thunk_FUN_10010b20(DAT_10033780,DAT_10033790,DAT_10033774,0x10033788,param_5,
                                 0x10085968,&DAT_1003e090,(uint)((DAT_10085938 & 1) == 0));
      DAT_100337a0 = uVar5 | 0x2000;
      iVar8 = thunk_FUN_100125f0(param_5,param_6,&iStack_38,&uStack_24,iVar8);
      DAT_100337a0 = uVar5;
    } while ((iVar8 != 0) && (DAT_10033794 < DAT_10085948));
  }
  else {
    thunk_FUN_10012f30(param_5,param_6);
  }
  iStack_1c = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    dStack_10 = (double)CONCAT44(dStack_10._4_4_,DAT_10033780 * 2);
    piStack_14 = &DAT_10033788 + DAT_10033780;
    do {
      if (DAT_10033774 < *piStack_14) {
        ppuVar12 = &PTR_DAT_10085968 + (int)dStack_10._0_4_ + DAT_10033774;
        piVar7 = (int *)(param_5 + ((int)dStack_10._0_4_ + DAT_10033774) * 0x38);
        iVar8 = DAT_10033774;
        do {
          puVar2 = *ppuVar12;
          thunk_FUN_1000fca0(piVar7,(int)puVar2,2);
          if ((DAT_10085938 & 8) != 0) {
            thunk_FUN_1001d5f0(piVar7[0xc],(short *)*piVar7,(int *)piVar7[10],
                               (int *)(puVar2 + 0x1200),(int *)&dStack_8);
          }
          ppuVar12 = ppuVar12 + 1;
          thunk_FUN_1000fc40((short *)piVar7[0xc],(short *)piVar7[0xc],(float *)piVar7[0xb],
                             *(int *)(puVar2 + 0x12a0));
          iVar4 = iVar8 + 1;
          thunk_FUN_10005f80((undefined4 *)piVar7[9],iVar8);
          piVar7 = piVar7 + 0xe;
          iVar8 = iVar4;
        } while (iVar4 < *piStack_14);
      }
      dStack_10 = (double)CONCAT44(dStack_10._4_4_,(int)dStack_10._0_4_ + 2);
      piStack_14 = piStack_14 + 1;
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < DAT_10033790);
  }
  DAT_100337a0 = DAT_100337a0 | 0x4000;
  return 1;
}


