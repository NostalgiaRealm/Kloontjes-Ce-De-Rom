
/* ==== FUN_1000aad0 @ 1000aad0 ==== 
 * signature: undefined4 __stdcall FUN_1000aad0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 1000aad0-1000b4e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000aad0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *extraout_ECX;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  undefined **ppuVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST1;
  float10 fVar16;
  longlong lVar17;
  double local_38;
  int local_30;
  double local_2c;
  int local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;
  undefined **local_10;
  int local_c;
  int local_8;
  int local_4;
  
  DAT_100374b0 = param_2 + param_1;
  DAT_1003749c = param_3;
  DAT_100374a0 = param_1;
  DAT_100374a4 = 0;
  piVar6 = &DAT_100374a8;
  do {
    iVar8 = *param_4;
    param_4 = param_4 + 1;
    piVar10 = piVar6 + 1;
    DAT_100374a4 = DAT_100374a4 + iVar8 + param_3;
    *piVar6 = iVar8 + param_3;
    piVar6 = piVar10;
  } while (piVar10 < &DAT_100374b0);
  local_24 = param_1;
  DAT_10037498 = 0.0;
  if (param_1 < DAT_100374b0) {
    local_38 = (double)CONCAT44(local_38._4_4_,param_1 * 2);
    local_2c = (double)CONCAT44(local_2c._4_4_,&DAT_100374a8 + param_1);
    do {
      if (DAT_1003749c < *local_2c._0_4_) {
        ppuVar11 = &PTR_DAT_10025350 + (int)local_38._0_4_ + DAT_1003749c;
        piVar6 = (int *)(param_5 + ((int)local_38._0_4_ + DAT_1003749c) * 0x38);
        iVar8 = DAT_1003749c;
        do {
          pfVar9 = (float *)*ppuVar11;
          fVar12 = (float10)FUN_10016e70(*piVar6,(float *)piVar6[0xb],piVar6[0xc],pfVar9);
          if (fVar12 <= (float10)DAT_10037498) {
            fVar12 = (float10)DAT_10037498;
          }
          DAT_10037498 = (float)fVar12;
          ppuVar11 = ppuVar11 + 1;
          piVar6 = piVar6 + 0xe;
          iVar8 = iVar8 + 1;
          pfVar9[0x4a9] = 0.0;
        } while (iVar8 < *local_2c._0_4_);
      }
      local_38 = (double)CONCAT44(local_38._4_4_,(int)local_38._0_4_ + 2);
      local_2c = (double)CONCAT44(local_2c._4_4_,(int)local_2c._0_4_ + 4);
      local_24 = local_24 + 1;
    } while (local_24 < DAT_100374b0);
  }
  lVar17 = FUN_10016470(DAT_10037498);
  local_4 = (int)(short)lVar17;
  DAT_1006b184 = 0x3f800000;
  if ((DAT_10025320 & 0xc80) == 0) goto LAB_1000ae8d;
  if ((DAT_10025320 & 0x800) == 0) {
    local_38 = (double)(int)*(short *)(param_6 + 0x14);
    local_2c = (double)(int)*(short *)(param_6 + 8);
    if (local_38 * 0.3 <= local_2c) {
      if (local_38 * 0.4 <= local_2c) {
        if (local_38 * 0.5 <= local_2c) {
          if (local_38 * 0.65 <= local_2c) {
            if (local_38 * 0.8 <= local_2c) {
              if (local_38 * 0.9 <= local_2c) goto LAB_1000ad0b;
              _DAT_1002539c = 0.1;
            }
            else {
              _DAT_1002539c = 0.2;
            }
          }
          else {
            _DAT_1002539c = 0.3;
          }
        }
        else {
          _DAT_1002539c = 0.4;
        }
      }
      else {
        _DAT_1002539c = 0.5;
      }
    }
    else {
      _DAT_1002539c = 0.6;
    }
  }
  else {
LAB_1000ad0b:
    _DAT_1002539c = 0.0;
  }
  local_24 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    fVar13 = (float10)3000.0;
    fVar14 = (float10)1e-08;
    fVar12 = (float10)0.0;
    local_8 = DAT_100374a0 * 2;
    local_14 = &DAT_100374a8 + DAT_100374a0;
    do {
      local_c = DAT_1003749c;
      if (DAT_1003749c < *local_14) {
        local_20 = (int *)(param_5 + 0xc + (local_8 + DAT_1003749c) * 0x38);
        local_10 = &PTR_DAT_10025350 + local_8 + DAT_1003749c;
        do {
          iVar8 = 0;
          puVar2 = *local_10;
          *(undefined4 *)(puVar2 + 0x12a4) = 0;
          pfVar7 = (float *)*local_20;
          pfVar9 = (float *)(puVar2 + 0x1344);
          piVar6 = local_20;
          if (0 < *(int *)(puVar2 + 0x129c)) {
            do {
              if (fVar12 == (float10)*pfVar7) {
                local_38 = (double)CONCAT44(local_38._4_4_,0x3f666666);
              }
              else {
                local_38 = (double)CONCAT44(local_38._4_4_,*pfVar9 / *pfVar7);
              }
              if ((int)local_38._0_4_ < 0x3f800001) {
LAB_1000ae2d:
                fVar15 = (float10)*pfVar9 * (float10)1.1;
              }
              else {
                fVar1 = *pfVar9;
                local_2c = (double)fVar1;
                if ((float10)fVar1 <= fVar14) goto LAB_1000ae2d;
                fVar15 = (float10)local_38._0_4_;
                local_38 = (double)local_38._0_4_;
                if (fVar13 <= fVar15) {
                  fVar15 = (float10)fVar1 * (float10)0.0003 *
                           ((float10)1.0 - (float10)_DAT_1002539c);
                }
                else {
                  fVar16 = fVar12;
                  fVar13 = fVar14;
                  fVar15 = (float10)FUN_10019412(piVar6);
                  fVar15 = fVar15 * (float10)*pfVar7;
                  piVar6 = extraout_ECX;
                  fVar12 = extraout_ST1;
                  fVar14 = fVar16;
                }
              }
              *pfVar7 = (float)fVar15;
              pfVar7 = pfVar7 + 1;
              pfVar9 = pfVar9 + 1;
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(puVar2 + 0x129c));
          }
          local_c = local_c + 1;
          local_20 = local_20 + 0xe;
          local_10 = local_10 + 1;
        } while (local_c < *local_14);
      }
      local_8 = local_8 + 2;
      local_14 = local_14 + 1;
      local_24 = local_24 + 1;
    } while (local_24 < DAT_100374b0);
  }
LAB_1000ae8d:
  DAT_10037494 = 0;
  DAT_100374b8 = 0;
  iVar8 = FUN_1000b6a0(param_5,(short)local_4);
  if (iVar8 == 0) {
    return 0;
  }
  bVar3 = false;
  FUN_1000a1d0(param_5,param_6,&local_30,&local_18,0);
  _DAT_1006b190 = 0x7f7fffff;
  if ((DAT_10025320 & 0xc00) == 0) {
    do {
      DAT_10037494 = DAT_10037494 + 1;
      DAT_100374b8 = 1;
      iVar8 = FUN_1000b6a0(param_5,(short)local_4);
      if (iVar8 == 0) {
        return 0;
      }
      iVar4 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,0);
      iVar8 = FUN_1000b4f0(param_5,0x20,local_30,&local_1c);
      if (iVar8 == 0) {
        return 0;
      }
      fVar12 = FUN_10009bc0(param_5);
      _DAT_1006b198 = (float)fVar12;
      local_38 = (double)CONCAT44(local_38._4_4_,_DAT_1006b198);
      if ((int)_DAT_1006b198 < 0x3f800001) {
        bVar3 = true;
      }
      FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,0x10025350
                   ,&DAT_1006b140,0);
      FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,0x10025350
                   ,&DAT_1006b140,1);
      _DAT_1006b198 = local_38._0_4_;
      iVar8 = FUN_1000a6c0(param_5,6);
      if ((((iVar8 == 0) || (iVar4 != 0)) && ((int)DAT_100374b8 < DAT_1002532c)) &&
         (iVar8 = FUN_10006000(), iVar8 != 0)) {
        DAT_100374b8 = DAT_100374b8 + 1;
        iVar4 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,0);
        iVar8 = FUN_1000b4f0(param_5,8,local_30,&local_1c);
        if (iVar8 == 0) {
          return 0;
        }
        fVar12 = FUN_10009bc0(param_5);
        local_38 = (double)CONCAT44(local_38._4_4_,(float)fVar12);
        FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                     0x10025350,&DAT_1006b140,0);
        if (bVar3) {
          if (!bVar3) {
            FUN_10004db0(1,0);
            return 0;
          }
          if ((local_30 < DAT_1006b194) && ((int)local_38._0_4_ < 0x3f800001)) {
LAB_1000b176:
            _DAT_1006b198 = local_38._0_4_;
            DAT_1006b194 = local_30;
            FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                         0x10025350,&DAT_1006b140,1);
          }
        }
        else if (local_38._0_4_ < _DAT_1006b198) {
          if ((int)local_38._0_4_ < 0x3f800001) {
            bVar3 = true;
          }
          goto LAB_1000b176;
        }
      }
      iVar8 = 3;
      while (((iVar8 = FUN_1000a6c0(param_5,iVar8), iVar8 == 0 || (iVar4 != 0)) &&
             (((int)DAT_100374b8 < DAT_1002532c && (iVar4 = FUN_10006000(), iVar4 != 0))))) {
        DAT_100374b8 = DAT_100374b8 + 1;
        iVar4 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,iVar8);
        iVar8 = FUN_1000b4f0(param_5,1,local_30,&local_1c);
        if (iVar8 == 0) {
          return 0;
        }
        fVar12 = FUN_10009bc0(param_5);
        local_38 = (double)CONCAT44(local_38._4_4_,(float)fVar12);
        FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                     0x10025350,&DAT_1006b140,0);
        if (bVar3) {
          if (!bVar3) {
            FUN_10004db0(1,0);
            return 0;
          }
          if ((local_30 < DAT_1006b194) && ((int)local_38._0_4_ < 0x3f800001)) {
LAB_1000b310:
            _DAT_1006b198 = local_38._0_4_;
            DAT_1006b194 = local_30;
            FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                         0x10025350,&DAT_1006b140,1);
          }
        }
        else if (local_38._0_4_ < _DAT_1006b198) {
          if ((int)local_38._0_4_ < 0x3f800001) {
            bVar3 = true;
          }
          goto LAB_1000b310;
        }
        iVar8 = 1;
      }
      DAT_100374b8 = DAT_100374b8 | 0x1000;
      uVar5 = FUN_10005e00(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,param_5,0x10025350,
                           &DAT_1006b140,(uint)((DAT_10025320 & 1) == 0));
      DAT_100374b8 = uVar5 | 0x2000;
      iVar8 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,iVar8);
      DAT_100374b8 = uVar5;
    } while ((iVar8 != 0) && (DAT_10037494 < DAT_10025330));
  }
  else {
    FUN_1000a810(param_5,param_6);
  }
  local_24 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_2c = (double)CONCAT44(local_2c._4_4_,DAT_100374a0 * 2);
    local_20 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *local_20) {
        ppuVar11 = &PTR_DAT_10025350 + (int)local_2c._0_4_ + DAT_1003749c;
        piVar6 = (int *)(param_5 + ((int)local_2c._0_4_ + DAT_1003749c) * 0x38);
        iVar8 = DAT_1003749c;
        do {
          puVar2 = *ppuVar11;
          FUN_100171d0(piVar6,(int)puVar2,2);
          if ((DAT_10025320 & 8) != 0) {
            FUN_1000bc70(piVar6[0xc],(short *)*piVar6,(int *)piVar6[10],(int *)(puVar2 + 0x1200),
                         (int *)&local_38);
          }
          ppuVar11 = ppuVar11 + 1;
          FUN_10017180((short *)piVar6[0xc],(short *)piVar6[0xc],(float *)piVar6[0xb],
                       *(int *)(puVar2 + 0x12a0));
          iVar4 = iVar8 + 1;
          FUN_10015120((undefined4 *)piVar6[9],iVar8);
          piVar6 = piVar6 + 0xe;
          iVar8 = iVar4;
        } while (iVar4 < *local_20);
      }
      local_2c = (double)CONCAT44(local_2c._4_4_,(int)local_2c._0_4_ + 2);
      local_20 = local_20 + 1;
      local_24 = local_24 + 1;
    } while (local_24 < DAT_100374b0);
  }
  DAT_100374b8 = DAT_100374b8 | 0x4000;
  return 1;
}


