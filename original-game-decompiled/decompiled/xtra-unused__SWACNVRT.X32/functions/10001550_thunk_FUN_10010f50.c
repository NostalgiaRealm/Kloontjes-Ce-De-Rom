
/* ==== thunk_FUN_10010f50 @ 10001550 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10010f50(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int * param_7, int param_8)
 * body: 10001550-10001554
 * thunk to: FUN_10010f50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_10010f50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int *param_7,int param_8)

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
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  undefined *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  short *psStack_14;
  int *piStack_10;
  undefined4 *puStack_c;
  undefined8 uStack_8;
  
  if (param_4 < param_5) {
    iVar9 = param_6 + param_4 * 2;
    puStack_c = (undefined4 *)(&DAT_100336c2 + iVar9 * 0x16);
    piStack_10 = (int *)(param_8 + iVar9 * 0x38);
    piVar4 = param_7 + param_4;
    uStack_8 = (double)CONCAT44(uStack_8._4_4_,param_5 - param_4);
    do {
      iVar9 = param_6;
      puVar13 = puStack_c;
      piVar6 = piStack_10;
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
      puStack_c = (undefined4 *)((int)puStack_c + 0x2c);
      piStack_10 = (int *)((int)piStack_10 + 0x70);
      piVar4 = piVar4 + 1;
      iVar9 = (int)uStack_8 + -1;
      uStack_8 = (double)CONCAT44(uStack_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  iVar9 = 0;
  piStack_18 = (int *)0x0;
  if (param_4 < param_5) {
    psVar12 = (short *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
    piVar4 = param_7 + param_4;
    puStack_c = (undefined4 *)(param_5 - param_4);
    piVar6 = (int *)((int)&uStack_8 + param_4 * 4);
    do {
      piStack_10 = (int *)0x0;
      if (param_6 < *piVar4) {
        piStack_10 = (int *)(*piVar4 - param_6);
        piStack_18 = (int *)((int)piStack_18 + (int)piStack_10);
        psVar2 = psVar12;
        iVar10 = (int)piStack_10;
        do {
          iVar9 = iVar9 + *psVar2;
          psVar2 = psVar2 + 0xb;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      psVar12 = psVar12 + 0x16;
      piVar4 = piVar4 + 1;
      *piVar6 = (int)piStack_10;
      puStack_c = (undefined4 *)((int)puStack_c + -1);
      piVar6 = piVar6 + 1;
    } while (puStack_c != (undefined4 *)0x0);
  }
  piStack_1c = (int *)thunk_FUN_10010da0(param_2,param_3,iVar9,piStack_18,&iStack_34);
  iVar10 = param_3 / (int)piStack_18;
  iVar9 = ((int)piStack_1c - iVar9) / (int)piStack_18;
  iStack_34 = iStack_34 / (int)piStack_18;
  if (param_4 < param_5) {
    psStack_14 = (short *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
    piVar4 = param_7 + param_4;
    puStack_c = (undefined4 *)(param_5 - param_4);
    do {
      psVar12 = psStack_14;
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
          piStack_1c = (int *)((int)piStack_1c - iVar7);
          psVar12[4] = (short)param_3;
          psVar12[5] = (short)iStack_34;
          psVar12 = psVar12 + 0xb;
        } while (iVar11 < *piVar4);
      }
      psStack_14 = psStack_14 + 0x16;
      piVar4 = piVar4 + 1;
      puStack_c = (undefined4 *)((int)puStack_c + -1);
    } while (puStack_c != (undefined4 *)0x0);
  }
  iVar10 = 0;
  iVar9 = 0;
  *(short *)(&DAT_100336c6 + param_4 * 0x2c) =
       *(short *)(&DAT_100336c6 + param_4 * 0x2c) + (short)piStack_1c;
  if (param_4 < param_5) {
    psStack_14 = (short *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
    piStack_1c = param_7 + param_4;
    piStack_18 = (int *)((int)&uStack_8 + param_4 * 4);
    piStack_10 = (int *)(param_5 - param_4);
    puStack_c = (undefined4 *)(param_1 / (int)piStack_10);
    do {
      iVar11 = *piStack_18;
      iVar7 = param_6;
      psVar12 = psStack_14;
      if (param_6 < *piStack_1c) {
        do {
          psVar12[6] = (short)((int)puStack_c / iVar11);
          iVar14 = (int)psVar12[1] + (int)puStack_c / iVar11;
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
        } while (iVar7 < *piStack_1c);
      }
      psStack_14 = psStack_14 + 0x16;
      piStack_1c = piStack_1c + 1;
      piStack_18 = piStack_18 + 1;
      piStack_10 = (int *)((int)piStack_10 + -1);
    } while (piStack_10 != (int *)0x0);
  }
  if (iVar10 != 0) {
    uStack_8 = (double)CONCAT44(uStack_8._4_4_,iVar9);
    if (DAT_1008c9ec == 0) {
      fVar17 = (float10)iVar10 / (float10)iVar9;
    }
    else {
      __adj_fdiv_m32i();
      fVar17 = extraout_ST0;
    }
    piStack_10 = (int *)(float)fVar17;
    if ((fVar17 < (float10)0.0) ||
       (uStack_8 = (double)(float)piStack_10, 0x3f800000 < (int)piStack_10)) {
      thunk_FUN_1001e8c0(1,0x2200);
      return 0;
    }
    piStack_10 = (int *)(1.0 - (float)piStack_10);
    iVar9 = iVar9 - iVar10;
    if (param_4 < param_5) {
      puStack_c = (undefined4 *)(&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
      piVar4 = param_7 + param_4;
      uStack_8._4_4_ = (undefined4)((ulonglong)uStack_8 >> 0x20);
      uStack_8 = (double)CONCAT44(uStack_8._4_4_,param_5 - param_4);
      do {
        iVar10 = param_6;
        puVar13 = puStack_c;
        if (param_6 < *piVar4) {
          do {
            iVar10 = iVar10 + 1;
            psStack_14 = (short *)((int)*(short *)((int)puVar13 + 0x10) -
                                  (int)*(short *)((int)puVar13 + 6));
            lVar18 = __ftol();
            iVar9 = iVar9 - (int)lVar18;
            *(short *)((int)puVar13 + 0x10) = (short)lVar18 + *(short *)((int)puVar13 + 6);
            puVar13 = (undefined4 *)((int)puVar13 + 0x16);
          } while (iVar10 < *piVar4);
        }
        puStack_c = (undefined4 *)((int)puStack_c + 0x2c);
        piVar4 = piVar4 + 1;
        iVar10 = (int)uStack_8 + -1;
        uStack_8 = (double)CONCAT44(uStack_8._4_4_,iVar10);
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
  piStack_10 = (int *)0x0;
  puStack_c = (undefined4 *)0x0;
  piStack_18 = (int *)0x0;
  psStack_14 = (short *)0x0;
  iStack_24 = 0;
  iStack_20 = 0;
  piStack_1c = (int *)0x0;
  iStack_28 = 0;
  if (param_4 < param_5) {
    puVar8 = (undefined2 *)(&DAT_100336a6 + param_4 * 0x16);
    puStack_2c = &DAT_100336c2 + (param_6 + param_4 * 2) * 0x16;
    piStack_30 = param_7 + param_4;
    uStack_8 = (double)CONCAT44(uStack_8._4_4_,param_5 - param_4);
    do {
      iVar11 = 0;
      iVar10 = 0;
      iVar9 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      iStack_40 = 0;
      iStack_48 = 0;
      iStack_44 = 0;
      if (param_6 < *piStack_30) {
        iVar7 = *piStack_30 - param_6;
        puVar16 = puStack_2c;
        do {
          iStack_38 = iStack_38 + *(short *)(puVar16 + 0x10);
          iStack_3c = iStack_3c + *(short *)(puVar16 + 4);
          iVar10 = iVar10 + *(short *)(puVar16 + 0xc);
          iStack_40 = iStack_40 + *(short *)(puVar16 + 0xe);
          iStack_44 = iStack_44 + *(short *)(puVar16 + 6);
          iVar9 = iVar9 + *(short *)(puVar16 + 10);
          iStack_48 = iStack_48 + *(short *)(puVar16 + 8);
          iVar11 = iVar11 + *(short *)(puVar16 + 0x14);
          iVar7 = iVar7 + -1;
          puVar16 = puVar16 + 0x16;
        } while (iVar7 != 0);
      }
      *puVar8 = (undefined2)iStack_38;
      puVar8[-6] = (undefined2)iStack_3c;
      puVar8[-2] = (short)iVar10;
      puVar8[-1] = (undefined2)iStack_40;
      puVar8[-5] = (undefined2)iStack_44;
      puStack_c = (undefined4 *)((int)puStack_c + iStack_38);
      puVar8[-3] = (short)iVar9;
      puVar8[-4] = (undefined2)iStack_48;
      puVar8[2] = (short)iVar11;
      piStack_10 = (int *)((int)piStack_10 + iStack_3c);
      psStack_14 = (short *)((int)psStack_14 + iVar10);
      piStack_18 = (int *)((int)piStack_18 + iStack_40);
      puVar8 = puVar8 + 0xb;
      piStack_1c = (int *)((int)piStack_1c + iStack_44);
      iStack_20 = iStack_20 + iVar9;
      iStack_24 = iStack_24 + iStack_48;
      puStack_2c = puStack_2c + 0x2c;
      piStack_30 = piStack_30 + 1;
      iStack_28 = iStack_28 + iVar11;
      iVar9 = (int)uStack_8 + -1;
      uStack_8 = (double)CONCAT44(uStack_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  _DAT_10033690 = puStack_c._0_2_;
  _DAT_10033684 = piStack_10._0_2_;
  _DAT_1003368c = psStack_14._0_2_;
  _DAT_1003368e = piStack_18._0_2_;
  _DAT_10033686 = (short)piStack_1c;
  _DAT_1003368a = (undefined2)iStack_20;
  _DAT_10033688 = (undefined2)iStack_24;
  _DAT_10033694 = (undefined2)iStack_28;
  if (param_4 < param_5) {
    puVar13 = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    piVar4 = param_7 + param_4;
    uStack_8 = (double)CONCAT44(uStack_8._4_4_,param_5 - param_4);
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
      iVar9 = (int)uStack_8 + -1;
      uStack_8 = (double)CONCAT44(uStack_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  if (param_4 < param_5) {
    puStack_c = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    piStack_10 = param_7 + param_4;
    uStack_8 = (double)CONCAT44(uStack_8._4_4_,param_5 - param_4);
    do {
      puVar13 = puStack_c;
      iVar9 = param_6;
      if (param_6 < *piStack_10) {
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
        } while (iVar9 < *piStack_10);
      }
      puStack_c = puStack_c + 0x1c;
      piStack_10 = piStack_10 + 1;
      iVar9 = (int)uStack_8 + -1;
      uStack_8 = (double)CONCAT44(uStack_8._4_4_,iVar9);
    } while (iVar9 != 0);
  }
  switch(DAT_10085910) {
  case 0:
    if (param_4 < param_5) {
      piVar4 = param_7 + param_4;
      uStack_8 = (double)CONCAT44(uStack_8._4_4_,&DAT_100336c2 + (param_6 + param_4 * 2) * 0x16);
      do {
        if (param_6 < *piVar4) {
          iVar9 = (int)uStack_8;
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
        uStack_8 = (double)CONCAT44(uStack_8._4_4_,(int)uStack_8 + 0x2c);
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


