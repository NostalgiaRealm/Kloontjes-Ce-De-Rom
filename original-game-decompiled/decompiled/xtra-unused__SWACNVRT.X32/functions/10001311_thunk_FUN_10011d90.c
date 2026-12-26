
/* ==== thunk_FUN_10011d90 @ 10001311 ==== 
 * signature: float10 __stdcall thunk_FUN_10011d90(int param_1)
 * body: 10001311-10001315
 * thunk to: FUN_10011d90
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 thunk_FUN_10011d90(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float extraout_ECX;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar8;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST1;
  longlong lVar9;
  uint uVar10;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float *pfStack_30;
  float fStack_2c;
  float fStack_24;
  int *piStack_20;
  int iStack_1c;
  undefined **ppuStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  
  DAT_1003e0c8 = 0.0;
  DAT_1003e0c4 = 0.0;
  DAT_1003e0c0 = 0.0;
  DAT_1003e0bc = 0.0;
  DAT_1003e0b8 = 0.0;
  DAT_1003e0a0 = 0;
  DAT_1003e098 = 0;
  DAT_1003e090 = 0;
  _DAT_1003e0b0 = 0;
  _DAT_1003e0cc = 0x7f800000;
  iStack_10 = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    iStack_c = DAT_10033780 * 2;
    piStack_14 = &DAT_10033788 + DAT_10033780;
    do {
      iStack_1c = DAT_10033774;
      if (DAT_10033774 < *piStack_14) {
        ppuStack_18 = &PTR_DAT_10085968 + iStack_c + DAT_10033774;
        piStack_20 = (int *)(param_1 + (iStack_c + DAT_10033774) * 0x38);
        do {
          pfVar1 = (float *)*ppuStack_18;
          fVar4 = pfVar1[0x4a9];
          if (*(short *)*piStack_20 == 2) {
            _DAT_1003e0f0 = _DAT_10085990 * DAT_10085988;
            _DAT_1003e07c = _DAT_10085994 * DAT_1008598c;
          }
          else {
            _DAT_1003e0f0 = DAT_10085988;
            _DAT_1003e07c = DAT_1008598c;
          }
          thunk_FUN_1000ef90(pfVar1,piStack_20,(float *)piStack_20[(int)fVar4 + 3]);
          fVar2 = (float)(int)*(short *)(*piStack_20 + 8);
          if ((int)pfVar1[0x4a7] <= (int)*(short *)(*piStack_20 + 8)) {
            fVar2 = pfVar1[0x4a7];
          }
          pfVar6 = (float *)piStack_20[(int)fVar4 + 3];
          pfVar5 = pfVar1 + 0x4d1;
          fStack_34 = 0.0;
          fStack_3c = 0.0;
          fStack_2c = 0.0;
          fStack_38 = 0.0;
          pfStack_30 = pfVar1 + 0x4aa;
          fStack_24 = fVar2;
          if (0 < (int)fVar2) {
            do {
              fVar4 = *pfStack_30;
              if (fStack_34 <= fVar4) {
                fStack_34 = fVar4;
              }
              if (fVar4 <= _DAT_10085980) {
                fStack_3c = fStack_3c + fVar4;
                if ((DAT_10085938 & 0x80) != 0) {
                  if (*pfVar5 <= *pfVar6) {
                    lVar9 = __ftol();
                    DAT_1003e0a0 = DAT_1003e0a0 + (int)lVar9;
                  }
                  else {
                    fVar4 = _DAT_10085980 * fVar4 + 0.1;
                    if (fVar4 < 1.0) {
                      log2((float10)fVar4);
                      lVar9 = __ftol();
                      DAT_1003e0a0 = DAT_1003e0a0 - (int)lVar9;
                    }
                  }
                }
              }
              else {
                fStack_38 = fStack_38 + fVar4;
                fStack_2c = (float)((int)fStack_2c + 1);
                if (((DAT_10085938 & 0x80) != 0) && (0x3f800000 < (int)fVar4)) {
                  log2((float10)fVar4);
                  lVar9 = __ftol();
                  DAT_1003e098 = (undefined4)lVar9;
                }
              }
              pfVar6 = pfVar6 + 1;
              pfVar5 = pfVar5 + 1;
              pfStack_30 = pfStack_30 + 1;
              fStack_24 = (float)((int)fStack_24 + -1);
            } while (fStack_24 != 0.0);
          }
          if (DAT_1008c9ec == 0) {
            fVar7 = (float10)fStack_38 / ((float10)(int)fStack_2c + (float10)1.1754944e-38);
          }
          else {
            __adj_fdivr_m32((uint)fStack_38);
            fVar7 = extraout_ST0;
          }
          pfVar1[0x4fe] = fStack_34;
          pfVar1[0x4fb] = (float)fVar7;
          if (DAT_1008c9ec == 0) {
            fVar7 = (float10)fStack_3c /
                    ((float10)((int)fVar2 - (int)fStack_2c) + (float10)1.1754944e-38);
            fVar4 = fStack_2c;
          }
          else {
            __adj_fdivr_m32((uint)fStack_3c);
            fVar4 = extraout_ECX;
            fVar7 = extraout_ST0_00;
          }
          pfVar1[0x4fc] = 0.0;
          pfVar1[0x4fd] = (float)fVar7;
          pfVar1[0x4f8] = fVar4;
          fVar7 = thunk_FUN_10014600(pfVar1 + 0x4aa,4,(int)fVar2);
          fStack_40 = (float)fVar7;
          if (DAT_1008c9ec == 0) {
            fVar7 = (float10)fStack_40 / ((float10)(int)fVar2 + (float10)1.1754944e-38);
          }
          else {
            __adj_fdivr_m32((uint)fStack_40);
            fVar7 = extraout_ST0_01;
          }
          pfVar1[0x4fa] = (float)fVar7;
          pfVar1[0x4f9] = fVar2;
          if (DAT_1003e0c8 <= fStack_34) {
            DAT_1003e0c8 = fStack_34;
          }
          DAT_1003e0b8 = DAT_1003e0b8 + fStack_40;
          DAT_1003e0bc = DAT_1003e0bc + fStack_38;
          DAT_1003e0c4 = DAT_1003e0c4 + fStack_3c;
          DAT_1003e090 = DAT_1003e090 + (int)fVar2;
          _DAT_1003e0b0 = _DAT_1003e0b0 + (int)fStack_2c;
          iStack_1c = iStack_1c + 1;
          ppuStack_18 = ppuStack_18 + 1;
          piStack_20 = piStack_20 + 0xe;
        } while (iStack_1c < *piStack_14);
      }
      iStack_c = iStack_c + 2;
      piStack_14 = piStack_14 + 1;
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 < DAT_10033790);
  }
  if (DAT_1008c9ec == 0) {
    fVar7 = (float10)DAT_1003e0b8 / ((float10)DAT_1003e090 + (float10)1.1754944e-38);
    iVar3 = DAT_1003e090;
  }
  else {
    iVar3 = __adj_fdivr_m32((uint)DAT_1003e0b8);
    fVar7 = extraout_ST0_02;
  }
  DAT_1003e0b8 = (float)fVar7;
  iVar3 = iVar3 - _DAT_1003e0b0;
  fVar7 = (float10)_DAT_1003e0b0 + (float10)1.1754944e-38;
  if (DAT_1008c9ec == 0) {
    fVar8 = (float10)DAT_1003e0bc / fVar7;
  }
  else {
    fVar8 = FUN_10023b7b();
    fVar7 = extraout_ST1;
  }
  DAT_1003e0bc = (float)fVar8;
  if (DAT_1008c9ec == 0) {
    fVar7 = (float10)DAT_1003e0c0 / fVar7;
  }
  else {
    __adj_fdivr_m32((uint)DAT_1003e0c0);
    fVar7 = extraout_ST0_03;
  }
  DAT_1003e0c0 = (float)fVar7;
  uVar10 = (uint)((DAT_10085938 & 0x80) == 0) * 0x40;
  if (DAT_1008c9ec == 0) {
    fVar7 = (float10)DAT_1003e0c4 / ((float10)iVar3 + (float10)1.1754944e-38);
  }
  else {
    __adj_fdivr_m32((uint)DAT_1003e0c4);
    fVar7 = extraout_ST0_04;
  }
  DAT_1003e0c4 = (float)fVar7;
  if ((uVar10 & 0x40) == 0) goto LAB_10012306;
  switch(DAT_10085978) {
  case 0:
    fStack_40 = 1.0;
    break;
  case 1:
    fStack_40 = DAT_1003e0c8 * 0.98;
    if (1.0 < fStack_40) break;
    goto LAB_100122f5;
  case 2:
    fVar4 = DAT_1003e0bc;
    goto joined_r0x100122f3;
  case 3:
    fVar4 = DAT_1003e0c0;
joined_r0x100122f3:
    fStack_40 = fVar4 * 0.98;
    if (fStack_40 <= 1.0) {
LAB_100122f5:
      fStack_40 = 1.0;
    }
  }
  DAT_1003e0d4 = fStack_40;
LAB_10012306:
  switch(DAT_10085984) {
  case 0:
    fStack_40 = 0.0;
    DAT_10085938 = DAT_10085938 | 1;
    break;
  case 1:
    fStack_40 = DAT_1003e0bc;
    break;
  case 2:
    fStack_40 = DAT_1003e0c0;
    break;
  case 3:
    fStack_40 = DAT_1003e0c8;
    break;
  case 4:
    fStack_40 = DAT_1003e0b8;
  }
  return (float10)fStack_40;
}


