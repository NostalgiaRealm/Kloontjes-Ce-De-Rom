
/* ==== FUN_100044f0 @ 100044f0 ==== 
 * signature: undefined4 __stdcall FUN_100044f0(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int * param_7, int param_8)
 * body: 100044f0-10004d5b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_100044f0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int *param_7,int param_8)

{
  float *pfVar1;
  float fVar2;
  short *psVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  short sVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined *puVar19;
  longlong lVar20;
  int *local_48;
  undefined4 *local_44;
  short *local_40;
  int *local_3c;
  double local_38;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_4 < param_5) {
    iVar13 = param_6 + param_4 * 2;
    local_44 = (undefined4 *)(&DAT_10034b5a + iVar13 * 0x16);
    local_48 = (int *)(param_8 + iVar13 * 0x38);
    piVar8 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      iVar13 = param_6;
      piVar11 = local_48;
      puVar6 = local_44;
      if (param_6 < *piVar8) {
        do {
          iVar13 = iVar13 + 1;
          FUN_1000bdb0((undefined2 *)puVar6,0xb);
          *(short *)puVar6 = (short)*(undefined4 *)(*(int *)((int)piVar11 + 4) + 0x494);
          *(undefined2 *)((int)puVar6 + 6) = 100;
          *(short *)((int)puVar6 + 2) = (short)*(undefined4 *)(*(int *)((int)piVar11 + 4) + 0x4a0);
          piVar11 = (int *)((int)piVar11 + 0x38);
          puVar6 = (undefined4 *)((int)puVar6 + 0x16);
        } while (iVar13 < *piVar8);
      }
      local_44 = (undefined4 *)((int)local_44 + 0x2c);
      local_48 = (int *)((int)local_48 + 0x70);
      piVar8 = piVar8 + 1;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  iVar13 = 0;
  local_3c = (int *)0x0;
  if (param_4 < param_5) {
    psVar16 = (short *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    piVar8 = param_7 + param_4;
    local_44 = (undefined4 *)(param_5 - param_4);
    piVar11 = (int *)((int)&local_38 + param_4 * 4);
    do {
      local_48 = (int *)0x0;
      if (param_6 < *piVar8) {
        local_48 = (int *)(*piVar8 - param_6);
        local_3c = (int *)((int)local_3c + (int)local_48);
        psVar3 = psVar16;
        iVar14 = (int)local_48;
        do {
          iVar13 = iVar13 + *psVar3;
          psVar3 = psVar3 + 0xb;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      psVar16 = psVar16 + 0x16;
      piVar8 = piVar8 + 1;
      *piVar11 = (int)local_48;
      local_44 = (undefined4 *)((int)local_44 + -1);
      piVar11 = piVar11 + 1;
    } while (local_44 != (undefined4 *)0x0);
  }
  local_30 = (int *)FUN_100043b0(param_2,param_3,iVar13,local_3c,&local_2c);
  iVar14 = param_3 / (int)local_3c;
  iVar13 = (int)local_30 - iVar13;
  local_2c = local_2c / (int)local_3c;
  if (param_4 < param_5) {
    local_40 = (short *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    piVar8 = param_7 + param_4;
    local_48 = (int *)(param_5 - param_4);
    do {
      if (param_6 < *piVar8) {
        lVar20 = __ftol();
        param_3._0_2_ = (short)iVar14;
        iVar15 = param_6;
        psVar16 = local_40;
        do {
          psVar16[10] = (short)lVar20;
          iVar9 = (int)*psVar16 + iVar13 / (int)local_3c;
          iVar15 = iVar15 + 1;
          psVar16[2] = (short)iVar9;
          local_30 = (int *)((int)local_30 - iVar9);
          psVar16[4] = (short)param_3;
          psVar16[5] = (short)local_2c;
          psVar16 = psVar16 + 0xb;
        } while (iVar15 < *piVar8);
      }
      local_40 = local_40 + 0x16;
      piVar8 = piVar8 + 1;
      local_48 = (int *)((int)local_48 + -1);
    } while (local_48 != (int *)0x0);
  }
  iVar14 = 0;
  iVar13 = 0;
  *(short *)(&DAT_10034b5e + param_4 * 0x2c) =
       *(short *)(&DAT_10034b5e + param_4 * 0x2c) + (short)local_30;
  if (param_4 < param_5) {
    local_40 = (short *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    local_3c = param_7 + param_4;
    local_30 = (int *)((int)&local_38 + param_4 * 4);
    local_48 = (int *)(param_5 - param_4);
    iVar15 = param_1 / (int)local_48;
    do {
      iVar4 = iVar15 / *local_30;
      iVar9 = param_6;
      psVar16 = local_40;
      if (param_6 < *local_3c) {
        do {
          *(short *)((int)psVar16 + 0xc) = (short)iVar4;
          iVar17 = *(short *)((int)psVar16 + 2) + iVar4;
          *(short *)((int)psVar16 + 0xe) = (short)iVar17;
          iVar17 = iVar17 + *(short *)((int)psVar16 + 4);
          iVar10 = (int)*(short *)((int)psVar16 + 6);
          if (iVar17 < iVar10) {
            iVar14 = (iVar14 - iVar17) + iVar10;
            iVar17 = iVar10;
          }
          else {
            iVar13 = (iVar13 - iVar10) + iVar17;
          }
          *(short *)((int)psVar16 + 0x10) = (short)iVar17;
          iVar9 = iVar9 + 1;
          psVar16 = (short *)((int)psVar16 + 0x16);
        } while (iVar9 < *local_3c);
      }
      local_40 = (short *)((int)local_40 + 0x2c);
      local_3c = local_3c + 1;
      local_30 = local_30 + 1;
      local_48 = (int *)((int)local_48 + -1);
    } while (local_48 != (int *)0x0);
  }
  if (iVar14 != 0) {
    local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    fVar2 = (float)iVar14 / (float)iVar13;
    if ((fVar2 < 0.0) || (local_38 = (double)fVar2, 0x3f800000 < (int)fVar2)) {
      FUN_10004db0(1,0x2200);
      return 0;
    }
    iVar13 = iVar13 - iVar14;
    if (param_4 < param_5) {
      local_48 = (int *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
      piVar8 = param_7 + param_4;
      local_44 = (undefined4 *)(param_5 - param_4);
      do {
        iVar14 = param_6;
        piVar11 = local_48;
        if (param_6 < *piVar8) {
          do {
            iVar14 = iVar14 + 1;
            local_38 = (double)CONCAT44(local_38._4_4_,
                                        (int)*(short *)((int)piVar11 + 0x10) -
                                        (int)*(short *)((int)piVar11 + 6));
            lVar20 = __ftol();
            iVar13 = iVar13 - (int)lVar20;
            *(short *)((int)piVar11 + 0x10) = (short)lVar20 + *(short *)((int)piVar11 + 6);
            piVar11 = (int *)((int)piVar11 + 0x16);
          } while (iVar14 < *piVar8);
        }
        local_48 = (int *)((int)local_48 + 0x2c);
        piVar8 = piVar8 + 1;
        local_44 = (undefined4 *)((int)local_44 + -1);
      } while (local_44 != (undefined4 *)0x0);
    }
    if (iVar13 < 0) {
      FUN_10004db0(1,0x2201);
      return 0;
    }
  }
  if (param_4 < param_5) {
    puVar19 = &DAT_10034b5a + (param_6 + param_4 * 2) * 0x16;
    iVar13 = param_5 - param_4;
    piVar8 = param_7 + param_4;
    do {
      puVar5 = puVar19;
      iVar14 = param_6;
      if (param_6 < *piVar8) {
        do {
          iVar14 = iVar14 + 1;
          *(short *)(puVar5 + 4) = *(short *)(puVar5 + 0x10) - *(short *)(puVar5 + 0xe);
          puVar5 = puVar5 + 0x16;
        } while (iVar14 < *piVar8);
      }
      puVar19 = puVar19 + 0x2c;
      piVar8 = piVar8 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  local_30 = (int *)0x0;
  local_40 = (short *)0x0;
  local_40._0_2_ = 0;
  local_14 = 0;
  _DAT_10034b24 = 0;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_4 = 0;
  if (param_4 < param_5) {
    puVar12 = (undefined2 *)(&DAT_10034b3e + param_4 * 0x16);
    local_44 = (undefined4 *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    local_48 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      iVar14 = 0;
      sVar7 = 0;
      iVar13 = 0;
      local_24 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_1c = 0;
      if (param_6 < *local_48) {
        iVar15 = *local_48 - param_6;
        puVar6 = local_44;
        do {
          local_28 = local_28 + *(short *)((int)puVar6 + 0x10);
          local_24 = local_24 + *(short *)((int)puVar6 + 4);
          sVar7 = sVar7 + *(short *)((int)puVar6 + 0xc);
          local_20 = local_20 + *(short *)((int)puVar6 + 0xe);
          local_1c = local_1c + *(short *)((int)puVar6 + 6);
          iVar13 = iVar13 + *(short *)((int)puVar6 + 10);
          local_18 = local_18 + *(short *)((int)puVar6 + 8);
          iVar14 = iVar14 + *(short *)((int)puVar6 + 0x14);
          iVar15 = iVar15 + -1;
          puVar6 = (undefined4 *)((int)puVar6 + 0x16);
        } while (iVar15 != 0);
      }
      *puVar12 = (undefined2)local_28;
      puVar12[-6] = (undefined2)local_24;
      puVar12[-2] = sVar7;
      puVar12[-1] = (undefined2)local_20;
      puVar12[-5] = (undefined2)local_1c;
      local_40 = (short *)((int)local_40 + local_28);
      puVar12[-3] = (short)iVar13;
      puVar12[-4] = (undefined2)local_18;
      local_30 = (int *)((int)local_30 + local_24);
      puVar12[2] = (short)iVar14;
      _DAT_10034b24 = _DAT_10034b24 + sVar7;
      local_10 = local_10 + local_1c;
      puVar12 = puVar12 + 0xb;
      local_14 = local_14 + local_20;
      local_c = local_c + iVar13;
      local_8 = local_8 + local_18;
      local_44 = (undefined4 *)((int)local_44 + 0x2c);
      local_48 = local_48 + 1;
      local_4 = local_4 + iVar14;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  _DAT_10034b28 = local_40._0_2_;
  _DAT_10034b1c = (short)local_30;
  _DAT_10034b26 = (undefined2)local_14;
  _DAT_10034b1e = (undefined2)local_10;
  _DAT_10034b22 = (undefined2)local_c;
  _DAT_10034b20 = (undefined2)local_8;
  _DAT_10034b2c = (undefined2)local_4;
  if (param_4 < param_5) {
    puVar6 = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    piVar8 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      iVar13 = param_6;
      puVar18 = puVar6;
      if (param_6 < *piVar8) {
        do {
          if (*(short *)*puVar18 == 2) {
            FUN_100170a0((undefined4 *)puVar18[0xb],(int)*puVar18);
          }
          iVar13 = iVar13 + 1;
          puVar18 = puVar18 + 0xe;
        } while (iVar13 < *piVar8);
      }
      puVar6 = puVar6 + 0x1c;
      piVar8 = piVar8 + 1;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  if (param_4 < param_5) {
    local_44 = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    local_48 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      puVar6 = local_44;
      iVar13 = param_6;
      if (param_6 < *local_48) {
        do {
          iVar14 = 0;
          if (0 < (int)puVar6[2]) {
            puVar18 = puVar6 + 3;
            do {
              pfVar1 = (float *)*puVar18;
              puVar18 = puVar18 + 1;
              iVar14 = iVar14 + 1;
              FUN_10016fb0((short *)*puVar6,pfVar1);
            } while (iVar14 < (int)puVar6[2]);
          }
          iVar13 = iVar13 + 1;
          puVar6 = puVar6 + 0xe;
        } while (iVar13 < *local_48);
      }
      local_44 = local_44 + 0x1c;
      local_48 = local_48 + 1;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  switch(DAT_10022328) {
  case 0:
    if (param_4 < param_5) {
      piVar8 = param_7 + param_4;
      local_38 = (double)CONCAT44(local_38._4_4_,&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
      do {
        if (param_6 < *piVar8) {
          iVar13 = local_38._0_4_;
          iVar14 = param_6;
          do {
            iVar15 = FUN_1000aad0(param_4,1,iVar14,(int *)&DAT_10022330,param_8,iVar13);
            if (iVar15 == 0) {
              return 0;
            }
            iVar13 = iVar13 + 0x16;
            iVar14 = iVar14 + 1;
          } while (iVar14 < *piVar8);
        }
        piVar8 = piVar8 + 1;
        param_4 = param_4 + 1;
        local_38 = (double)CONCAT44(local_38._4_4_,local_38._0_4_ + 0x2c);
      } while (param_4 < param_5);
    }
    break;
  case 1:
    if (param_4 < param_5) {
      puVar19 = &DAT_10034b2e + param_4 * 0x16;
      do {
        iVar13 = FUN_1000aad0(param_4,1,param_6,param_7,param_8,(int)puVar19);
        if (iVar13 == 0) {
          return 0;
        }
        puVar19 = puVar19 + 0x16;
        param_4 = param_4 + 1;
      } while (param_4 < param_5);
    }
    break;
  case 2:
    iVar13 = FUN_1000aad0(param_4,param_5,param_6,param_7,param_8,0x10034b18);
    if (iVar13 == 0) {
      return 0;
    }
    break;
  case 3:
    iVar13 = FUN_1000aad0(param_4,param_5,param_6,(int *)&DAT_10022338,param_8,0x10034bb2);
    if (iVar13 == 0) {
      return 0;
    }
    iVar13 = FUN_1000aad0(param_4,param_5,2,param_7,param_8,0x10034bc8);
    if (iVar13 == 0) {
      return 0;
    }
  }
  return 1;
}


