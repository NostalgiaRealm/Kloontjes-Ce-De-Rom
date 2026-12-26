
/* ==== thunk_FUN_10017c30 @ 100014d3 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10017c30(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, float * param_8, float * param_9, float * param_10, short * param_11, short * param_12, int param_13, int * param_14, undefined4 * param_15, int * param_16)
 * body: 100014d3-100014d7
 * thunk to: FUN_10017c30
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_10017c30(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                  int param_7,float *param_8,float *param_9,float *param_10,short *param_11,
                  short *param_12,int param_13,int *param_14,undefined4 *param_15,int *param_16)

{
  undefined4 uVar1;
  bool bVar2;
  float *pfVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  int *piVar8;
  float *pfVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  longlong lVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  short sStack_48a;
  int iStack_488;
  short sStack_484;
  float afStack_480 [36];
  float afStack_3f0 [36];
  float afStack_360 [36];
  float afStack_2d0 [36];
  float afStack_240 [36];
  float afStack_1b0 [36];
  float *apfStack_120 [36];
  double adStack_90 [18];
  
  DAT_10085630 = &DAT_1003ac90;
  DAT_10085634 = &DAT_1003be90;
  bVar2 = 31999 < param_2;
  if (param_1 == 2) {
    iVar12 = (int)*DAT_100754d8;
    iStack_488 = iVar12 * 3;
  }
  else {
    iVar12 = (int)*DAT_100754d4;
    iStack_488 = iVar12;
  }
  thunk_FUN_10014750(param_8,(float *)&DAT_10087080,afStack_480,4,0,4,iStack_488);
  thunk_FUN_10014750(param_9,(float *)&DAT_10087080,afStack_3f0,4,0,4,iStack_488);
  thunk_FUN_10014750(param_10,(float *)&DAT_10087084,afStack_360,4,0,4,iStack_488);
  if ((DAT_1008704c != 0) && (param_1 == 2)) {
    sVar13 = 1;
    do {
      iVar6 = sVar13 * iVar12;
      sVar13 = sVar13 + 1;
      thunk_FUN_10014750(afStack_480,afStack_480 + iVar6,afStack_480,4,4,4,iVar12);
      thunk_FUN_10014750(afStack_3f0,afStack_3f0 + iVar6,afStack_3f0,4,4,4,iVar12);
      thunk_FUN_10014750(afStack_360,afStack_360 + iVar6,afStack_360,4,4,4,iVar12);
    } while (sVar13 < 3);
    thunk_FUN_10014650(afStack_480,(undefined4 *)adStack_90,iVar12);
    thunk_FUN_10014650(afStack_3f0,apfStack_120,iVar12);
    sVar13 = 1;
    thunk_FUN_10014650(afStack_360,afStack_1b0,iVar12);
    if (1 < DAT_1008704c) {
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        iVar6 = iVar12 - iVar11;
        thunk_FUN_10014750(afStack_480 + iVar11,(float *)adStack_90,afStack_480 + iVar11,4,4,4,iVar6
                          );
        thunk_FUN_10014750(afStack_3f0 + iVar11,(float *)apfStack_120,afStack_3f0 + iVar11,4,4,4,
                           iVar6);
        thunk_FUN_10014750(afStack_360 + iVar11,afStack_1b0,afStack_360 + iVar11,4,4,4,iVar6);
      } while (sVar13 < DAT_1008704c);
    }
    sVar13 = 1;
    do {
      iVar6 = sVar13 * iVar12;
      sVar13 = sVar13 + 1;
      thunk_FUN_10014650(afStack_480,afStack_480 + iVar6,iVar12);
      thunk_FUN_10014650(afStack_3f0,afStack_3f0 + iVar6,iVar12);
      thunk_FUN_10014650(afStack_360,afStack_360 + iVar6,iVar12);
    } while (sVar13 < 3);
  }
  if ((DAT_10087048 != 0) && (param_1 != 2)) {
    thunk_FUN_10014650(afStack_480,(undefined4 *)adStack_90,iVar12);
    thunk_FUN_10014650(afStack_3f0,apfStack_120,iVar12);
    sVar13 = 1;
    thunk_FUN_10014650(afStack_360,afStack_1b0,iVar12);
    if (1 < DAT_10087048) {
      do {
        iVar6 = (int)sVar13;
        sVar13 = sVar13 + 1;
        iVar11 = iVar12 - iVar6;
        thunk_FUN_10014750(afStack_480 + iVar6,(float *)adStack_90,afStack_480 + iVar6,4,4,4,iVar11)
        ;
        thunk_FUN_10014750(afStack_3f0 + iVar6,(float *)apfStack_120,afStack_3f0 + iVar6,4,4,4,
                           iVar11);
        thunk_FUN_10014750(afStack_360 + iVar6,afStack_1b0,afStack_360 + iVar6,4,4,4,iVar11);
      } while (sVar13 < DAT_10087048);
    }
  }
  sVar13 = (short)iStack_488;
  if (bVar2) {
    thunk_FUN_10014130(afStack_480,afStack_3f0,afStack_2d0,4,4,iStack_488);
    piVar8 = &DAT_1003abb0;
    thunk_FUN_100140f0(afStack_2d0,afStack_2d0,iStack_488);
    pfVar9 = afStack_2d0;
    sVar7 = sVar13;
    while (sVar7 = sVar7 + -1, -1 < sVar7) {
      if (DAT_1008c9ec == 0) {
        fpatan((float10)*pfVar9,(float10)1);
      }
      else {
        FUN_100247e9();
      }
      lVar15 = __ftol();
      *piVar8 = (int)lVar15;
      if (DAT_10087030 != 0) {
        if (((int)lVar15 == 0) && (_DAT_10087034 < *pfVar9)) {
          *piVar8 = 1;
        }
        if ((*piVar8 == 6) && (*pfVar9 < _DAT_10087038)) {
          *piVar8 = 5;
        }
      }
      piVar8 = piVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    thunk_FUN_100140f0(afStack_480,afStack_240,iStack_488);
    thunk_FUN_100140f0(afStack_3f0,(float *)&DAT_1003d090,iStack_488);
    thunk_FUN_10014750(afStack_240,(float *)&DAT_1003d090,(float *)&DAT_1003d090,4,4,4,iStack_488);
    thunk_FUN_100140f0(afStack_360,afStack_240,iStack_488);
    thunk_FUN_10014130((float *)&DAT_1003d090,afStack_240,(float *)&DAT_1003d090,4,4,iStack_488);
  }
  else {
    thunk_FUN_10014130(afStack_480,afStack_3f0,afStack_2d0,4,4,iStack_488);
    if (DAT_100873f0 == 0) {
      adStack_90[0] = 2.0;
    }
    else {
      adStack_90[0] = 1.0;
    }
    thunk_FUN_10014290(afStack_2d0,afStack_2d0,0,0x3ff00000,adStack_90[0],iStack_488);
    thunk_FUN_10014990(afStack_2d0,&DAT_1003abb0,iStack_488,4);
    thunk_FUN_100143c0(afStack_480,afStack_3f0,afStack_240,4,iStack_488);
    thunk_FUN_10014130(afStack_240,afStack_360,(float *)&DAT_1003d090,4,4,iStack_488);
    thunk_FUN_100140f0((float *)&DAT_1003d090,(float *)&DAT_1003d090,iStack_488);
  }
  if (((param_1 != 2) && (DAT_1008708c != 2)) && (sVar7 = 0, 0 < iVar12)) {
    do {
      iVar6 = (&DAT_10034eb0)[sVar7] - _DAT_10087070;
      if ((int)(&DAT_1003abb0)[sVar7] < iVar6) {
        (&DAT_1003abb0)[sVar7] = iVar6;
      }
      iVar6 = DAT_10087074 + (&DAT_10034eb0)[sVar7];
      if (iVar6 < (int)(&DAT_1003abb0)[sVar7]) {
        (&DAT_1003abb0)[sVar7] = iVar6;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < iVar12);
  }
  thunk_FUN_10014650(&DAT_1003abb0,&DAT_10034eb0,0x24);
  if (bVar2) {
    DAT_1008708c = param_1;
    thunk_FUN_10019910();
    thunk_FUN_10019910();
    thunk_FUN_10014750((float *)&DAT_1003ac90,(float *)&DAT_1003be90,(float *)&DAT_1003ac90,4,4,4,
                       0x480);
    thunk_FUN_10019910();
  }
  else {
    sVar7 = (1 << (DAT_10087064 & 0x1f)) + -2;
    piVar8 = &DAT_1003abb0;
    DAT_1008708c = param_1;
    while (sVar13 = sVar13 + -1, -1 < sVar13) {
      iVar6 = *piVar8;
      if (iVar6 < 0) {
        iVar6 = iVar6 * -2 + -1;
        *piVar8 = iVar6;
        if (sVar7 < iVar6) {
          iVar11 = sVar7 + -1;
LAB_1001826b:
          *piVar8 = iVar11;
        }
      }
      else {
        iVar11 = (int)sVar7;
        *piVar8 = iVar6 * 2;
        if (iVar11 < iVar6 * 2) goto LAB_1001826b;
      }
      piVar8 = piVar8 + 1;
    }
  }
  if (DAT_1008706c != 0) {
    sVar13 = 0;
    do {
      iVar6 = (int)sVar13;
      sVar13 = sVar13 + 1;
      (&DAT_10087058)[iVar6] = DAT_1008706c;
    } while (sVar13 < 3);
  }
  if ((DAT_10087050 != 0) && (bVar2)) {
    if (DAT_10034fd0 == 2) {
      thunk_FUN_10014650((undefined4 *)&DAT_10034e20,(undefined4 *)&DAT_1003d090,0x24);
      puVar17 = &DAT_1003abb0;
      puVar16 = (undefined4 *)&DAT_10034f40;
    }
    else {
      thunk_FUN_10014650((undefined4 *)&DAT_1003d090,(undefined4 *)&DAT_10034e20,0x24);
      puVar17 = (undefined4 *)&DAT_10034f40;
      puVar16 = &DAT_1003abb0;
    }
    thunk_FUN_10014650(puVar16,puVar17,0x24);
    DAT_10034fd0 = param_1;
  }
  if (param_1 == 2) {
    thunk_FUN_10017c20();
  }
  if (DAT_100873e4 == 3) {
    if (param_1 == 2) {
      sVar13 = 0;
      do {
        iVar6 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_10087058)[iVar6] = iVar12;
      } while (sVar13 < 3);
    }
    else {
      DAT_100873e8 = thunk_FUN_10018e70((int)afStack_480,(int)afStack_3f0,param_6,param_7,param_2,
                                        param_1);
      if (DAT_100873e8 < DAT_10087018) {
        DAT_100873e8 = DAT_10087018;
      }
    }
  }
  if (DAT_100873e4 == 4) {
    iVar6 = thunk_FUN_1001a5a0(param_11,param_12,param_13,param_2,param_3,param_1);
    if (param_1 == 2) {
      if (iVar6 < DAT_1008701c) {
        iVar6 = DAT_1008701c;
      }
      if (DAT_10087020 < iVar6) {
        iVar6 = DAT_10087020;
      }
      sVar13 = 0;
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_10087058)[iVar11] = iVar6;
      } while (sVar13 < 3);
    }
    else {
      DAT_100873e8 = iVar6;
      if (iVar6 < DAT_10087018) {
        DAT_100873e8 = DAT_10087018;
      }
    }
  }
  if (DAT_100873e4 == 5) {
    if (param_1 != 2) {
      thunk_FUN_10018e70((int)afStack_480,(int)afStack_3f0,param_6,param_7,param_2,param_1);
    }
    iVar6 = thunk_FUN_1001a5a0(param_11,param_12,param_13,param_2,param_3,param_1);
    if (param_1 == 2) {
      if (iVar6 < DAT_1008701c) {
        iVar6 = DAT_1008701c;
      }
      if (DAT_10087020 < iVar6) {
        iVar6 = DAT_10087020;
      }
      sVar13 = 0;
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_10087058)[iVar11] = iVar6;
      } while (sVar13 < 3);
    }
    else {
      adStack_90[0] = (double)CONCAT44(adStack_90[0]._4_4_,iVar6);
      lVar15 = __ftol();
      DAT_100873e8 = (int)lVar15;
      if (DAT_100873e8 < DAT_10087018) {
        DAT_100873e8 = DAT_10087018;
      }
    }
  }
  if ((param_1 == 2) || (DAT_100873e4 < 3)) {
    DAT_10087078 = -1;
  }
  else {
    if ((((0 < DAT_10087078) && (DAT_100873e8 <= DAT_10087078 + _DAT_10087024)) &&
        (DAT_10087078 - _DAT_10087024 <= DAT_100873e8)) && (DAT_100873e8 < iStack_488)) {
      DAT_100873e8 = DAT_10087078;
    }
    DAT_10087078 = DAT_100873e8;
  }
  sVar13 = (short)iVar12;
  if (param_1 == 2) {
LAB_10018796:
    if ((_DAT_10087044 & 0x7fffffff) != 0) {
      thunk_FUN_10014420((float *)&DAT_10087044,(float *)&DAT_1003d090,(float *)&DAT_1003d090,0,
                         iStack_488);
    }
LAB_100187bd:
    if (param_1 == 2) {
      sStack_48a = 0;
      do {
        afStack_1b0[0] = (float)(int)sStack_48a;
        iVar6 = (&DAT_10087058)[(int)afStack_1b0[0]];
        if (iVar6 < iVar12) {
          iVar11 = (DAT_100754d8[iVar6 + 0x30] * 3 + (int)afStack_1b0[0]) * 4;
          apfStack_120[0] = (float *)(param_5 + iVar11);
          pfVar9 = (float *)(iVar11 + param_4);
          iVar11 = 0xc0 - DAT_100754d8[iVar6 + 0x30];
          adStack_90[0] = (double)CONCAT44(adStack_90[0]._4_4_,iVar11);
          thunk_FUN_10014750(pfVar9,apfStack_120[0],pfVar9,0xc,0xc,0xc,iVar11);
          if (0 < (int)DAT_10087010) {
            *pfVar9 = DAT_10087010;
          }
          if (DAT_10087014 != 0) {
            sStack_484 = (short)iVar6;
            psVar10 = DAT_100754d8 + iVar6 + 2;
            pfVar3 = (float *)(&DAT_1003d090 + ((int)afStack_1b0[0] * iVar12 + iVar6) * 4);
            sVar5 = (sVar13 - sStack_484) + -2;
            sVar7 = (sVar13 - sStack_484) + -1;
            while (sVar4 = sVar5, -1 < sVar7) {
              thunk_FUN_10014590(pfVar9,pfVar3,pfVar9,0xc,0,0xc,(int)*psVar10);
              pfVar9 = pfVar9 + *psVar10 * 3;
              psVar10 = psVar10 + 1;
              pfVar3 = pfVar3 + 1;
              sVar5 = sVar4 + -1;
              sVar7 = sVar4;
            }
          }
          thunk_FUN_100146c0((undefined4 *)&DAT_1008707c,apfStack_120[0],adStack_90[0]._0_4_,0,0xc);
          param_14[(int)afStack_1b0[0]] = iVar6;
          puVar16 = &DAT_1003abb0;
          sVar7 = sVar13;
          while (sVar7 = sVar7 + -1, -1 < sVar7) {
            uVar1 = *puVar16;
            puVar16 = puVar16 + 1;
            *param_15 = uVar1;
            param_15 = param_15 + 1;
          }
        }
        else {
          param_15 = param_15 + iVar12;
          param_14[(int)afStack_1b0[0]] = iVar12;
        }
        sStack_48a = sStack_48a + 1;
      } while (sStack_48a < 3);
      goto LAB_10018aa0;
    }
  }
  else {
    if (ABS(_DAT_1008703c) != 0.0) {
      pfVar9 = (float *)(&DAT_1003d090 + DAT_100873e8 * 4);
      psVar10 = (short *)(DAT_100873e8 * 2 + 0x1003ac40);
      for (sVar7 = (short)DAT_100873e8; sVar7 < iStack_488; sVar7 = sVar7 + 1) {
        if ((_DAT_1008703c - _DAT_10087040 <= *pfVar9) || (*psVar10 != 0)) {
          if (*pfVar9 < _DAT_10087040 + _DAT_1008703c) goto LAB_100186bb;
          if (*psVar10 != 0) {
            *psVar10 = 0;
            goto LAB_100186bb;
          }
LAB_100186c5:
          thunk_FUN_100146c0((undefined4 *)&DAT_1008707c,
                             (undefined4 *)(param_5 + DAT_100754d4[sVar7 + 0x30] * 4),
                             (int)DAT_100754d4[sVar7 + 2],0,4);
          if (bVar2) {
            if (DAT_1008c9ec == 0) {
              fVar14 = (float10)afStack_3f0[sVar7] / (float10)afStack_480[sVar7];
            }
            else {
              __adj_fdiv_m32((uint)afStack_480[sVar7]);
              fVar14 = extraout_ST0_00;
            }
            fVar14 = SQRT(fVar14) + (float10)1.0;
          }
          else {
            pfVar3 = afStack_480 + sVar7;
            if (afStack_3f0[sVar7] < *pfVar3) {
              *pfVar9 = 1.0;
              goto LAB_1001876c;
            }
            if (DAT_1008c9ec == 0) {
              fVar14 = (float10)afStack_3f0[sVar7] / (float10)*pfVar3;
            }
            else {
              __adj_fdiv_m32((uint)*pfVar3);
              fVar14 = extraout_ST0;
            }
            fVar14 = SQRT(fVar14);
          }
          *pfVar9 = (float)fVar14;
        }
        else {
          *psVar10 = 1;
LAB_100186bb:
          if (*psVar10 == 0) goto LAB_100186c5;
        }
LAB_1001876c:
        pfVar9 = pfVar9 + 1;
        psVar10 = psVar10 + 1;
      }
      goto LAB_100187bd;
    }
    if (param_1 == 2) goto LAB_10018796;
  }
  if (iVar12 <= DAT_100873e8) {
    *param_14 = iVar12;
    return 0;
  }
  iVar12 = (int)DAT_100754d4[DAT_100873e8 + 0x30];
  pfVar9 = (float *)(param_4 + iVar12 * 4);
  apfStack_120[0] = (float *)(param_5 + iVar12 * 4);
  adStack_90[0] = (double)CONCAT44(adStack_90[0]._4_4_,0x240 - iVar12);
  thunk_FUN_10014750(pfVar9,apfStack_120[0],pfVar9,4,4,4,0x240 - iVar12);
  if (0 < (int)DAT_10087010) {
    *pfVar9 = DAT_10087010;
  }
  if (DAT_10087014 != 0) {
    psVar10 = DAT_100754d4 + DAT_100873e8 + 2;
    pfVar3 = (float *)(&DAT_1003d090 + DAT_100873e8 * 4);
    sVar5 = (sVar13 - (short)DAT_100873e8) + -2;
    sVar7 = (sVar13 - (short)DAT_100873e8) + -1;
    while (sVar4 = sVar5, -1 < sVar7) {
      thunk_FUN_10014590(pfVar9,pfVar3,pfVar9,4,0,4,(int)*psVar10);
      pfVar9 = pfVar9 + *psVar10;
      psVar10 = psVar10 + 1;
      pfVar3 = pfVar3 + 1;
      sVar5 = sVar4 + -1;
      sVar7 = sVar4;
    }
  }
  thunk_FUN_100146c0((undefined4 *)&DAT_1008707c,apfStack_120[0],adStack_90[0]._0_4_,0,4);
  *param_14 = DAT_100873e8;
  puVar16 = &DAT_1003abb0;
  while (sVar13 = sVar13 + -1, -1 < sVar13) {
    uVar1 = *puVar16;
    puVar16 = puVar16 + 1;
    *param_15 = uVar1;
    param_15 = param_15 + 1;
  }
LAB_10018aa0:
  *param_16 = DAT_100873f0;
  return 0xffffffff;
}


