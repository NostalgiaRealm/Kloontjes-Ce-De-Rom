
/* ==== FUN_10009bc0 @ 10009bc0 ==== 
 * signature: float10 __stdcall FUN_10009bc0(int param_1)
 * body: 10009bc0-1000a0df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10009bc0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  longlong lVar7;
  float local_40;
  float local_30;
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float *local_18;
  undefined **local_14;
  int local_10;
  int local_c;
  int local_8;
  float local_4;
  
  DAT_1006b178 = 0.0;
  _DAT_1006b174 = 0.0;
  DAT_1006b170 = 0.0;
  DAT_1006b16c = 0.0;
  DAT_1006b168 = 0.0;
  DAT_1006b150 = 0;
  DAT_1006b148 = 0;
  DAT_1006b140 = 0;
  _DAT_1006b160 = 0;
  _DAT_1006b17c = 0x7f800000;
  local_8 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_c = DAT_100374a0 * 2;
    local_1c = &DAT_100374a8 + DAT_100374a0;
    do {
      local_10 = DAT_1003749c;
      if (DAT_1003749c < *local_1c) {
        local_14 = &PTR_DAT_10025350 + local_c + DAT_1003749c;
        local_2c = (int *)(param_1 + (local_c + DAT_1003749c) * 0x38);
        do {
          pfVar1 = (float *)*local_14;
          fVar2 = pfVar1[0x4a9];
          if (*(short *)*local_2c == 2) {
            _DAT_1006b19c = _DAT_10025378 * DAT_10025370;
            _DAT_1006b1a0 = _DAT_1002537c * DAT_10025374;
          }
          else {
            _DAT_1006b19c = DAT_10025370;
            _DAT_1006b1a0 = DAT_10025374;
          }
          FUN_100167d0(pfVar1,local_2c,(float *)local_2c[(int)fVar2 + 3]);
          fVar3 = (float)(int)*(short *)(*local_2c + 8);
          if ((int)pfVar1[0x4a7] <= (int)*(short *)(*local_2c + 8)) {
            fVar3 = pfVar1[0x4a7];
          }
          pfVar5 = (float *)local_2c[(int)fVar2 + 3];
          pfVar4 = pfVar1 + 0x4d1;
          local_28 = 0.0;
          local_20 = 0.0;
          local_30 = 0.0;
          local_24 = 0.0;
          local_18 = pfVar1 + 0x4aa;
          local_4 = fVar3;
          if (0 < (int)fVar3) {
            do {
              fVar2 = *local_18;
              if (local_28 <= fVar2) {
                local_28 = fVar2;
              }
              if (fVar2 <= _DAT_10025368) {
                local_20 = fVar2 + local_20;
                if ((DAT_10025320 & 0x80) != 0) {
                  if (*pfVar4 <= *pfVar5) {
                    lVar7 = __ftol();
                    DAT_1006b150 = DAT_1006b150 + (int)lVar7;
                  }
                  else {
                    fVar2 = _DAT_10025368 * fVar2 + 0.1;
                    if (fVar2 < 1.0) {
                      log2((float10)fVar2);
                      lVar7 = __ftol();
                      DAT_1006b150 = DAT_1006b150 - (int)lVar7;
                    }
                  }
                }
              }
              else {
                local_24 = fVar2 + local_24;
                local_30 = (float)((int)local_30 + 1);
                if (((DAT_10025320 & 0x80) != 0) && (0x3f800000 < (int)fVar2)) {
                  log2((float10)fVar2);
                  lVar7 = __ftol();
                  DAT_1006b148 = (undefined4)lVar7;
                }
              }
              pfVar5 = pfVar5 + 1;
              pfVar4 = pfVar4 + 1;
              local_18 = local_18 + 1;
              local_4 = (float)((int)local_4 + -1);
            } while (local_4 != 0.0);
          }
          pfVar1[0x4fe] = local_28;
          pfVar1[0x4fb] = local_24 / ((float)(int)local_30 + 1.1754944e-38);
          pfVar1[0x4fc] = 0.0;
          pfVar1[0x4fd] = local_20 / ((float)((int)fVar3 - (int)local_30) + 1.1754944e-38);
          pfVar1[0x4f8] = local_30;
          fVar6 = FUN_100089e0(pfVar1 + 0x4aa,4,(int)fVar3);
          local_40 = (float)fVar6;
          pfVar1[0x4fa] = local_40 / ((float)(int)fVar3 + 1.1754944e-38);
          pfVar1[0x4f9] = fVar3;
          fVar2 = local_28;
          if (local_28 <= DAT_1006b178) {
            fVar2 = DAT_1006b178;
          }
          DAT_1006b178 = fVar2;
          DAT_1006b168 = local_40 + DAT_1006b168;
          DAT_1006b16c = local_24 + DAT_1006b16c;
          _DAT_1006b174 = local_20 + _DAT_1006b174;
          DAT_1006b140 = DAT_1006b140 + (int)fVar3;
          _DAT_1006b160 = _DAT_1006b160 + (int)local_30;
          local_10 = local_10 + 1;
          local_14 = local_14 + 1;
          local_2c = local_2c + 0xe;
        } while (local_10 < *local_1c);
      }
      local_c = local_c + 2;
      local_1c = local_1c + 1;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_100374b0);
  }
  DAT_1006b168 = DAT_1006b168 / ((float)DAT_1006b140 + 1.1754944e-38);
  DAT_1006b16c = DAT_1006b16c / ((float)_DAT_1006b160 + 1.1754944e-38);
  DAT_1006b170 = DAT_1006b170 / ((float)_DAT_1006b160 + 1.1754944e-38);
  _DAT_1006b174 = _DAT_1006b174 / ((float)(DAT_1006b140 - _DAT_1006b160) + 1.1754944e-38);
  if ((DAT_10025320 & 0x80) != 0) goto LAB_1000a092;
  switch(DAT_10025360) {
  case 0:
    local_40 = 1.0;
    break;
  case 1:
    local_40 = DAT_1006b178 * 0.98;
    if (1.0 < local_40) break;
    goto LAB_1000a081;
  case 2:
    fVar2 = DAT_1006b16c;
    goto joined_r0x1000a07f;
  case 3:
    fVar2 = DAT_1006b170;
joined_r0x1000a07f:
    local_40 = fVar2 * 0.98;
    if (local_40 <= 1.0) {
LAB_1000a081:
      local_40 = 1.0;
    }
  }
  DAT_1006b184 = local_40;
LAB_1000a092:
  switch(DAT_1002536c) {
  case 0:
    local_40 = 0.0;
    DAT_10025320 = DAT_10025320 | 1;
    break;
  case 1:
    local_40 = DAT_1006b16c;
    break;
  case 2:
    local_40 = DAT_1006b170;
    break;
  case 3:
    local_40 = DAT_1006b178;
    break;
  case 4:
    local_40 = DAT_1006b168;
  }
  return (float10)local_40;
}


