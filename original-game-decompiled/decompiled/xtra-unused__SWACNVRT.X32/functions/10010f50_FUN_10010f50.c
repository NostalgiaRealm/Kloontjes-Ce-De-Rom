
/* ==== FUN_10010f50 @ 10010f50 ==== 
 * signature: undefined4 __stdcall FUN_10010f50(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int * param_7, int param_8)
 * body: 10010f50-100117e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10010f50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int *param_7,
            int param_8)

{
  float *pfVar1;
  short *psVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined *puVar16;
  float10 fVar17;
  float10 extraout_ST0;
  longlong lVar18;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  undefined *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  short *local_14;
  int *local_10;
  undefined4 *local_c;
  undefined8 local_8;
  
  if (param_4 < param_5) {
    iVar9 = param_6 + param_4 * 2;
    local_c = (undefined4 *)(&DAT_100336c2 + iVar9 * 0x16);
    local_10 = (int *)(param_8 + iVar9 * 0x38);
    piVar4 = param_7 + param_4;
    local_8 = (double)CONCAT44(local_8._4_4_,param_5 - param_4);
    do {
      iVar9 = param_6;
      puVar13 = local_c;
      piVar6 = local_10;
      if (param_6 < *piVar4) {
        do {
          iVar9 = iVar9 + 1;
          thunk_FUN_1000e550((undefined2 *)puVar13,0xb);
          *(short *)puVar13 = (short)*(undefined4 *)(*(int *)((int)piVar6 + 4) + 0x494);
          *(undefined2 *)((int)puVar13 + 6) = 100;
          *(short *)((int)puVar13 + 2) = (short)*(undefined4 *)(*(int *)((int)piVar6 + 4) + 0x4a0);
          puVar13 = (undefined4 *)((int)puVar13 + 0x16);
          piVar6 = (int *)((int)piVar6 + 0x38);
        } while (iVar9 < *piVar4);
      }
      local_c = (undefined4 *)((int)local_c + 0x2c);
      local_10 = (int *)((int)local_10 + 0x70);
      piVar4 = piVar4 + 1;
      iVar9 = (int)local_8 + -1;
      local_8 = (double)CONCAT44(local_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  iVar9 = 0;
  local_18 = (int *)0x0;
  if (param_4 < param_5) {
    psVar12 = (short *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
    piVar4 = param_7 + param_4;
    local_c = (undefined4 *)(param_5 - param_4);
    piVar6 = (int *)((int)&local_8 + param_4 * 4);
    do {
      local_10 = (int *)0x0;
      if (param_6 < *piVar4) {
        local_10 = (int *)(*piVar4 - param_6);
        local_18 = (int *)((int)local_18 + (int)local_10);
        psVar2 = psVar12;
        iVar10 = (int)local_10;
        do {
          iVar9 = iVar9 + *psVar2;
          psVar2 = psVar2 + 0xb;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      psVar12 = psVar12 + 0x16;
      piVar4 = piVar4 + 1;
      *piVar6 = (int)local_10;
      local_c = (undefined4 *)((int)local_c + -1);
      piVar6 = piVar6 + 1;
    } while (local_c != (undefined4 *)0x0);
  }
  local_1c = (int *)thunk_FUN_10010da0(param_2,param_3,iVar9,local_18,&local_34);
  iVar10 = param_3 / (int)local_18;
  iVar9 = ((int)local_1c - iVar9) / (int)local_18;
  local_34 = local_34 / (int)local_18;
  if (param_4 < param_5) {
    local_14 = (short *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
    piVar4 = param_7 + param_4;
    local_c = (undefined4 *)(param_5 - param_4);
    do {
      psVar12 = local_14;
      if (param_6 < *piVar4) {
        if (DAT_1008c9ec != 0) {
          __adj_fdiv_m32i();
        }
        lVar18 = __ftol();
        param_3._0_2_ = (short)iVar10;
        iVar11 = param_6;
        do {
          psVar12[10] = (short)lVar18;
          iVar7 = *psVar12 + iVar9;
          iVar11 = iVar11 + 1;
          psVar12[2] = (short)iVar7;
          local_1c = (int *)((int)local_1c - iVar7);
          psVar12[4] = (short)param_3;
          psVar12[5] = (short)local_34;
          psVar12 = psVar12 + 0xb;
        } while (iVar11 < *piVar4);
      }
      local_14 = local_14 + 0x16;
      piVar4 = piVar4 + 1;
      local_c = (undefined4 *)((int)local_c + -1);
    } while (local_c != (undefined4 *)0x0);
  }
  iVar10 = 0;
  iVar9 = 0;
  *(short *)(&DAT_100336c6 + param_4 * 0x2c) =
       *(short *)(&DAT_100336c6 + param_4 * 0x2c) + (short)local_1c;
  if (param_4 < param_5) {
    local_14 = (short *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
    local_1c = param_7 + param_4;
    local_18 = (int *)((int)&local_8 + param_4 * 4);
    local_10 = (int *)(param_5 - param_4);
    local_c = (undefined4 *)(param_1 / (int)local_10);
    do {
      iVar11 = *local_18;
      iVar7 = param_6;
      psVar12 = local_14;
      if (param_6 < *local_1c) {
        do {
          psVar12[6] = (short)((int)local_c / iVar11);
          iVar14 = (int)psVar12[1] + (int)local_c / iVar11;
          psVar12[7] = (short)iVar14;
          iVar14 = iVar14 + psVar12[2];
          iVar5 = (int)psVar12[3];
          if (iVar14 < iVar5) {
            iVar10 = (iVar10 - iVar14) + iVar5;
            iVar14 = iVar5;
          }
          else {
            iVar9 = (iVar9 - iVar5) + iVar14;
          }
          psVar12[8] = (short)iVar14;
          iVar7 = iVar7 + 1;
          psVar12 = psVar12 + 0xb;
        } while (iVar7 < *local_1c);
      }
      local_14 = local_14 + 0x16;
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
      local_10 = (int *)((int)local_10 + -1);
    } while (local_10 != (int *)0x0);
  }
  if (iVar10 != 0) {
    local_8 = (double)CONCAT44(local_8._4_4_,iVar9);
    if (DAT_1008c9ec == 0) {
      fVar17 = (float10)iVar10 / (float10)iVar9;
    }
    else {
      __adj_fdiv_m32i();
      fVar17 = extraout_ST0;
    }
    local_10 = (int *)(float)fVar17;
    if ((fVar17 < (float10)0.0) || (local_8 = (double)(float)local_10, 0x3f800000 < (int)local_10))
    {
      thunk_FUN_1001e8c0(1,0x2200);
      return 0;
    }
    local_10 = (int *)(1.0 - (float)local_10);
    iVar9 = iVar9 - iVar10;
    if (param_4 < param_5) {
      local_c = (undefined4 *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
      piVar4 = param_7 + param_4;
      local_8._4_4_ = (undefined4)((ulonglong)local_8 >> 0x20);
      local_8 = (double)CONCAT44(local_8._4_4_,param_5 - param_4);
      do {
        iVar10 = param_6;
        puVar13 = local_c;
        if (param_6 < *piVar4) {
          do {
            iVar10 = iVar10 + 1;
            local_14 = (short *)((int)*(short *)((int)puVar13 + 0x10) -
                                (int)*(short *)((int)puVar13 + 6));
            lVar18 = __ftol();
            iVar9 = iVar9 - (int)lVar18;
            *(short *)((int)puVar13 + 0x10) = (short)lVar18 + *(short *)((int)puVar13 + 6);
            puVar13 = (undefined4 *)((int)puVar13 + 0x16);
          } while (iVar10 < *piVar4);
        }
        local_c = (undefined4 *)((int)local_c + 0x2c);
        piVar4 = piVar4 + 1;
        iVar10 = (int)local_8 + -1;
        local_8 = (double)CONCAT44(local_8._4_4_,iVar10);
      } while (iVar10 != 0);
    }
    if (iVar9 < 0) {
      thunk_FUN_1001e8c0(1,0x2201);
      return 0;
    }
  }
  if (param_4 < param_5) {
    puVar16 = &DAT_100336c2 + (param_6 + param_4 * 2) * 0x16;
    iVar9 = param_5 - param_4;
    piVar4 = param_7 + param_4;
    do {
      puVar3 = puVar16;
      iVar10 = param_6;
      if (param_6 < *piVar4) {
        do {
          iVar10 = iVar10 + 1;
          *(short *)(puVar3 + 4) = *(short *)(puVar3 + 0x10) - *(short *)(puVar3 + 0xe);
          puVar3 = puVar3 + 0x16;
        } while (iVar10 < *piVar4);
      }
      puVar16 = puVar16 + 0x2c;
      piVar4 = piVar4 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  local_10 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  local_18 = (int *)0x0;
  local_14 = (short *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_1c = (int *)0x0;
  local_28 = 0;
  if (param_4 < param_5) {
    puVar8 = (undefined2 *)(&DAT_100336a6 + param_4 * 0x16);
    local_2c = &DAT_100336c2 + (param_6 + param_4 * 2) * 0x16;
    local_30 = param_7 + param_4;
    local_8 = (double)CONCAT44(local_8._4_4_,param_5 - param_4);
    do {
      iVar11 = 0;
      iVar10 = 0;
      iVar9 = 0;
      local_3c = 0;
      local_38 = 0;
      local_40 = 0;
      local_48 = 0;
      local_44 = 0;
      if (param_6 < *local_30) {
        iVar7 = *local_30 - param_6;
        puVar16 = local_2c;
        do {
          local_38 = local_38 + *(short *)(puVar16 + 0x10);
          local_3c = local_3c + *(short *)(puVar16 + 4);
          iVar10 = iVar10 + *(short *)(puVar16 + 0xc);
          local_40 = local_40 + *(short *)(puVar16 + 0xe);
          local_44 = local_44 + *(short *)(puVar16 + 6);
          iVar9 = iVar9 + *(short *)(puVar16 + 10);
          local_48 = local_48 + *(short *)(puVar16 + 8);
          iVar11 = iVar11 + *(short *)(puVar16 + 0x14);
          iVar7 = iVar7 + -1;
          puVar16 = puVar16 + 0x16;
        } while (iVar7 != 0);
      }
      *puVar8 = (undefined2)local_38;
      puVar8[-6] = (undefined2)local_3c;
      puVar8[-2] = (short)iVar10;
      puVar8[-1] = (undefined2)local_40;
      puVar8[-5] = (undefined2)local_44;
      local_c = (undefined4 *)((int)local_c + local_38);
      puVar8[-3] = (short)iVar9;
      puVar8[-4] = (undefined2)local_48;
      puVar8[2] = (short)iVar11;
      local_10 = (int *)((int)local_10 + local_3c);
      local_14 = (short *)((int)local_14 + iVar10);
      local_18 = (int *)((int)local_18 + local_40);
      puVar8 = puVar8 + 0xb;
      local_1c = (int *)((int)local_1c + local_44);
      local_20 = local_20 + iVar9;
      local_24 = local_24 + local_48;
      local_2c = local_2c + 0x2c;
      local_30 = local_30 + 1;
      local_28 = local_28 + iVar11;
      iVar9 = (int)local_8 + -1;
      local_8 = (double)CONCAT44(local_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  _DAT_10033690 = local_c._0_2_;
  _DAT_10033684 = local_10._0_2_;
  _DAT_1003368c = local_14._0_2_;
  _DAT_1003368e = local_18._0_2_;
  _DAT_10033686 = (short)local_1c;
  _DAT_1003368a = (undefined2)local_20;
  _DAT_10033688 = (undefined2)local_24;
  _DAT_10033694 = (undefined2)local_28;
  if (param_4 < param_5) {
    puVar13 = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    piVar4 = param_7 + param_4;
    local_8 = (double)CONCAT44(local_8._4_4_,param_5 - param_4);
    do {
      iVar9 = param_6;
      puVar15 = puVar13;
      if (param_6 < *piVar4) {
        do {
          if (*(short *)*puVar15 == 2) {
            thunk_FUN_1000fb30((undefined4 *)puVar15[0xb],(int)*puVar15);
          }
          iVar9 = iVar9 + 1;
          puVar15 = puVar15 + 0xe;
        } while (iVar9 < *piVar4);
      }
      puVar13 = puVar13 + 0x1c;
      piVar4 = piVar4 + 1;
      iVar9 = (int)local_8 + -1;
      local_8 = (double)CONCAT44(local_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  if (param_4 < param_5) {
    local_c = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    local_10 = param_7 + param_4;
    local_8 = (double)CONCAT44(local_8._4_4_,param_5 - param_4);
    do {
      puVar13 = local_c;
      iVar9 = param_6;
      if (param_6 < *local_10) {
        do {
          iVar10 = 0;
          if (0 < (int)puVar13[2]) {
            puVar15 = puVar13 + 3;
            do {
              pfVar1 = (float *)*puVar15;
              puVar15 = puVar15 + 1;
              iVar10 = iVar10 + 1;
              thunk_FUN_1000fa10((short *)*puVar13,pfVar1);
            } while (iVar10 < (int)puVar13[2]);
          }
          iVar9 = iVar9 + 1;
          puVar13 = puVar13 + 0xe;
        } while (iVar9 < *local_10);
      }
      local_c = local_c + 0x1c;
      local_10 = local_10 + 1;
      iVar9 = (int)local_8 + -1;
      local_8 = (double)CONCAT44(local_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  switch(DAT_10085910) {
  case 0:
    if (param_4 < param_5) {
      piVar4 = param_7 + param_4;
      local_8 = (double)CONCAT44(local_8._4_4_,&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
      do {
        if (param_6 < *piVar4) {
          iVar9 = (int)local_8;
          iVar10 = param_6;
          do {
            iVar11 = thunk_FUN_100132a0(param_4,1,iVar10,(int *)&DAT_10085918,param_8,iVar9);
            if (iVar11 == 0) {
              return 0;
            }
            iVar9 = iVar9 + 0x16;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *piVar4);
        }
        piVar4 = piVar4 + 1;
        param_4 = param_4 + 1;
        local_8 = (double)CONCAT44(local_8._4_4_,(int)local_8 + 0x2c);
      } while (param_4 < param_5);
    }
    break;
  case 1:
    if (param_4 < param_5) {
      puVar16 = &DAT_10033696 + param_4 * 0x16;
      do {
        iVar9 = thunk_FUN_100132a0(param_4,1,param_6,param_7,param_8,(int)puVar16);
        if (iVar9 == 0) {
          return 0;
        }
        puVar16 = puVar16 + 0x16;
        param_4 = param_4 + 1;
      } while (param_4 < param_5);
    }
    break;
  case 2:
    iVar9 = thunk_FUN_100132a0(param_4,param_5,param_6,param_7,param_8,0x10033680);
    if (iVar9 == 0) {
      return 0;
    }
    break;
  case 3:
    iVar9 = thunk_FUN_100132a0(param_4,param_5,param_6,(int *)&DAT_10085920,param_8,0x1003371a);
    if (iVar9 == 0) {
      return 0;
    }
    iVar9 = thunk_FUN_100132a0(param_4,param_5,2,param_7,param_8,0x10033730);
    if (iVar9 == 0) {
      return 0;
    }
  }
  return 1;
}


