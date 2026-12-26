
/* ==== FUN_10011d90 @ 10011d90 ==== 
 * signature: float10 __stdcall FUN_10011d90(int param_1)
 * body: 10011d90-10012353
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10011d90(int param_1)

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
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float *local_30;
  float local_2c;
  float local_24;
  int *local_20;
  int local_1c;
  undefined **local_18;
  int *local_14;
  int local_10;
  int local_c;
  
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
  local_10 = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    local_c = DAT_10033780 * 2;
    local_14 = &DAT_10033788 + DAT_10033780;
    do {
      local_1c = DAT_10033774;
      if (DAT_10033774 < *local_14) {
        local_18 = &PTR_DAT_10085968 + local_c + DAT_10033774;
        local_20 = (int *)(param_1 + (local_c + DAT_10033774) * 0x38);
        do {
          pfVar1 = (float *)*local_18;
          fVar4 = pfVar1[0x4a9];
          if (*(short *)*local_20 == 2) {
            _DAT_1003e0f0 = _DAT_10085990 * DAT_10085988;
            _DAT_1003e07c = _DAT_10085994 * DAT_1008598c;
          }
          else {
            _DAT_1003e0f0 = DAT_10085988;
            _DAT_1003e07c = DAT_1008598c;
          }
          thunk_FUN_1000ef90(pfVar1,local_20,(float *)local_20[(int)fVar4 + 3]);
          fVar2 = (float)(int)*(short *)(*local_20 + 8);
          if ((int)pfVar1[0x4a7] <= (int)*(short *)(*local_20 + 8)) {
            fVar2 = pfVar1[0x4a7];
          }
          pfVar6 = (float *)local_20[(int)fVar4 + 3];
          pfVar5 = pfVar1 + 0x4d1;
          local_34 = 0.0;
          local_3c = 0.0;
          local_2c = 0.0;
          local_38 = 0.0;
          local_30 = pfVar1 + 0x4aa;
          local_24 = fVar2;
          if (0 < (int)fVar2) {
            do {
              fVar4 = *local_30;
              if (local_34 <= fVar4) {
                local_34 = fVar4;
              }
              if (fVar4 <= _DAT_10085980) {
                local_3c = local_3c + fVar4;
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
                local_38 = local_38 + fVar4;
                local_2c = (float)((int)local_2c + 1);
                if (((DAT_10085938 & 0x80) != 0) && (0x3f800000 < (int)fVar4)) {
                  log2((float10)fVar4);
                  lVar9 = __ftol();
                  DAT_1003e098 = (undefined4)lVar9;
                }
              }
              pfVar6 = pfVar6 + 1;
              pfVar5 = pfVar5 + 1;
              local_30 = local_30 + 1;
              local_24 = (float)((int)local_24 + -1);
            } while (local_24 != 0.0);
          }
          if (DAT_1008c9ec == 0) {
            fVar7 = (float10)local_38 / ((float10)(int)local_2c + (float10)1.1754944e-38);
          }
          else {
            __adj_fdivr_m32((uint)local_38);
            fVar7 = extraout_ST0;
          }
          pfVar1[0x4fe] = local_34;
          pfVar1[0x4fb] = (float)fVar7;
          if (DAT_1008c9ec == 0) {
            fVar7 = (float10)local_3c /
                    ((float10)((int)fVar2 - (int)local_2c) + (float10)1.1754944e-38);
            fVar4 = local_2c;
          }
          else {
            __adj_fdivr_m32((uint)local_3c);
            fVar4 = extraout_ECX;
            fVar7 = extraout_ST0_00;
          }
          pfVar1[0x4fc] = 0.0;
          pfVar1[0x4fd] = (float)fVar7;
          pfVar1[0x4f8] = fVar4;
          fVar7 = thunk_FUN_10014600(pfVar1 + 0x4aa,4,(int)fVar2);
          local_40 = (float)fVar7;
          if (DAT_1008c9ec == 0) {
            fVar7 = (float10)local_40 / ((float10)(int)fVar2 + (float10)1.1754944e-38);
          }
          else {
            __adj_fdivr_m32((uint)local_40);
            fVar7 = extraout_ST0_01;
          }
          pfVar1[0x4fa] = (float)fVar7;
          pfVar1[0x4f9] = fVar2;
          if (DAT_1003e0c8 <= local_34) {
            DAT_1003e0c8 = local_34;
          }
          DAT_1003e0b8 = DAT_1003e0b8 + local_40;
          DAT_1003e0bc = DAT_1003e0bc + local_38;
          DAT_1003e0c4 = DAT_1003e0c4 + local_3c;
          DAT_1003e090 = DAT_1003e090 + (int)fVar2;
          _DAT_1003e0b0 = _DAT_1003e0b0 + (int)local_2c;
          local_1c = local_1c + 1;
          local_18 = local_18 + 1;
          local_20 = local_20 + 0xe;
        } while (local_1c < *local_14);
      }
      local_c = local_c + 2;
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < DAT_10033790);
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
    local_40 = 1.0;
    break;
  case 1:
    local_40 = DAT_1003e0c8 * 0.98;
    if (1.0 < local_40) break;
    goto LAB_100122f5;
  case 2:
    fVar4 = DAT_1003e0bc;
    goto joined_r0x100122f3;
  case 3:
    fVar4 = DAT_1003e0c0;
joined_r0x100122f3:
    local_40 = fVar4 * 0.98;
    if (local_40 <= 1.0) {
LAB_100122f5:
      local_40 = 1.0;
    }
  }
  DAT_1003e0d4 = local_40;
LAB_10012306:
  switch(DAT_10085984) {
  case 0:
    local_40 = 0.0;
    DAT_10085938 = DAT_10085938 | 1;
    break;
  case 1:
    local_40 = DAT_1003e0bc;
    break;
  case 2:
    local_40 = DAT_1003e0c0;
    break;
  case 3:
    local_40 = DAT_1003e0c8;
    break;
  case 4:
    local_40 = DAT_1003e0b8;
  }
  return (float10)local_40;
}


