
/* ==== FUN_1000f510 @ 1000f510 ==== 
 * signature: undefined4 __stdcall FUN_1000f510(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, float * param_8, float * param_9, float * param_10, short * param_11, short * param_12, int param_13, int * param_14, undefined4 * param_15, int * param_16)
 * body: 1000f510-1001034e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1000f510(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,float *param_8,float *param_9,float *param_10,short *param_11,
            short *param_12,int param_13,int *param_14,undefined4 *param_15,int *param_16)

{
  undefined4 uVar1;
  bool bVar2;
  float fVar3;
  short sVar4;
  float *pfVar5;
  short sVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  short *psVar15;
  longlong lVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  short local_48c;
  int local_488;
  short local_484;
  undefined8 local_480;
  float local_3f0 [36];
  float local_360 [36];
  float local_2d0 [36];
  float local_240 [36];
  float local_1b0 [36];
  float local_120 [36];
  float local_90 [36];
  
  DAT_10025310 = &DAT_10045530;
  DAT_10025314 = &DAT_10046730;
  bVar2 = 31999 < param_2;
  if (param_1 == 2) {
    iVar12 = (int)*DAT_100760a0;
    local_488 = iVar12 * 3;
  }
  else {
    iVar12 = (int)*DAT_1007609c;
    local_488 = iVar12;
  }
  FUN_10008ae0(param_8,(float *)&DAT_1002faa8,local_360,4,0,4,local_488);
  FUN_10008ae0(param_9,(float *)&DAT_1002faa8,local_3f0,4,0,4,local_488);
  FUN_10008ae0(param_10,(float *)&DAT_1002faac,local_2d0,4,0,4,local_488);
  if ((DAT_1002fa74 != 0) && (param_1 == 2)) {
    sVar13 = 1;
    do {
      iVar7 = sVar13 * iVar12;
      sVar13 = sVar13 + 1;
      FUN_10008ae0(local_360,local_360 + iVar7,local_360,4,4,4,iVar12);
      FUN_10008ae0(local_3f0,local_3f0 + iVar7,local_3f0,4,4,4,iVar12);
      FUN_10008ae0(local_2d0,local_2d0 + iVar7,local_2d0,4,4,4,iVar12);
    } while (sVar13 < 3);
    FUN_10008a20(local_360,(undefined4 *)&local_480,iVar12);
    FUN_10008a20(local_3f0,local_120,iVar12);
    sVar13 = 1;
    FUN_10008a20(local_2d0,local_240,iVar12);
    if (1 < DAT_1002fa74) {
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        iVar7 = iVar12 - iVar11;
        FUN_10008ae0(local_360 + iVar11,(float *)&local_480,local_360 + iVar11,4,4,4,iVar7);
        FUN_10008ae0(local_3f0 + iVar11,local_120,local_3f0 + iVar11,4,4,4,iVar7);
        FUN_10008ae0(local_2d0 + iVar11,local_240,local_2d0 + iVar11,4,4,4,iVar7);
      } while (sVar13 < DAT_1002fa74);
    }
    sVar13 = 1;
    do {
      iVar7 = sVar13 * iVar12;
      sVar13 = sVar13 + 1;
      FUN_10008a20(local_360,local_360 + iVar7,iVar12);
      FUN_10008a20(local_3f0,local_3f0 + iVar7,iVar12);
      FUN_10008a20(local_2d0,local_2d0 + iVar7,iVar12);
    } while (sVar13 < 3);
  }
  if ((DAT_1002fa70 != 0) && (param_1 != 2)) {
    FUN_10008a20(local_360,(undefined4 *)&local_480,iVar12);
    FUN_10008a20(local_3f0,local_120,iVar12);
    sVar13 = 1;
    FUN_10008a20(local_2d0,local_240,iVar12);
    if (1 < DAT_1002fa70) {
      do {
        iVar7 = (int)sVar13;
        sVar13 = sVar13 + 1;
        iVar11 = iVar12 - iVar7;
        FUN_10008ae0(local_360 + iVar7,(float *)&local_480,local_360 + iVar7,4,4,4,iVar11);
        FUN_10008ae0(local_3f0 + iVar7,local_120,local_3f0 + iVar7,4,4,4,iVar11);
        FUN_10008ae0(local_2d0 + iVar7,local_240,local_2d0 + iVar7,4,4,4,iVar11);
      } while (sVar13 < DAT_1002fa70);
    }
  }
  sVar13 = (short)local_488;
  if (bVar2) {
    FUN_10008790(local_360,local_3f0,local_1b0,4,4,local_488);
    piVar9 = &DAT_100454a0;
    FUN_10008760(local_1b0,local_1b0,local_488);
    pfVar10 = local_1b0;
    sVar14 = sVar13;
    while (sVar14 = sVar14 + -1, -1 < sVar14) {
      fpatan((float10)*pfVar10,(float10)1);
      lVar16 = __ftol();
      *piVar9 = (int)lVar16;
      if (DAT_1002fa58 != 0) {
        if (((int)lVar16 == 0) && (_DAT_1002fa5c < *pfVar10)) {
          *piVar9 = 1;
        }
        if ((*piVar9 == 6) && (*pfVar10 < _DAT_1002fa60)) {
          *piVar9 = 5;
        }
      }
      piVar9 = piVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    FUN_10008760(local_360,local_90,local_488);
    FUN_10008760(local_3f0,(float *)&DAT_10047930,local_488);
    FUN_10008ae0(local_90,(float *)&DAT_10047930,(float *)&DAT_10047930,4,4,4,local_488);
    FUN_10008760(local_2d0,local_90,local_488);
    FUN_10008790((float *)&DAT_10047930,local_90,(float *)&DAT_10047930,4,4,local_488);
  }
  else {
    FUN_10008790(local_360,local_3f0,local_1b0,4,4,local_488);
    if (DAT_10022310 == 0) {
      local_480 = 2.0;
    }
    else {
      local_480 = 1.0;
    }
    FUN_10008800(local_1b0,local_1b0,0,0x3ff00000,local_480,local_488);
    FUN_10008ba0(local_1b0,&DAT_100454a0,local_488,4);
    FUN_100088e0(local_360,local_3f0,local_90,4,local_488);
    FUN_10008790(local_90,local_2d0,(float *)&DAT_10047930,4,4,local_488);
    FUN_10008760((float *)&DAT_10047930,(float *)&DAT_10047930,local_488);
  }
  if (((param_1 != 2) && (DAT_1002fab4 != 2)) && (sVar14 = 0, 0 < iVar12)) {
    do {
      iVar7 = (&DAT_1003a620)[sVar14] - _DAT_1002fa98;
      if ((int)(&DAT_100454a0)[sVar14] < iVar7) {
        (&DAT_100454a0)[sVar14] = iVar7;
      }
      iVar7 = (&DAT_1003a620)[sVar14] + _DAT_1002fa9c;
      if (iVar7 < (int)(&DAT_100454a0)[sVar14]) {
        (&DAT_100454a0)[sVar14] = iVar7;
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 < iVar12);
  }
  FUN_10008a20(&DAT_100454a0,&DAT_1003a620,0x24);
  if (bVar2) {
    DAT_1002fab4 = param_1;
    FUN_10010b80();
    FUN_10010b80();
    FUN_10008ae0((float *)&DAT_10045530,(float *)&DAT_10046730,(float *)&DAT_10045530,4,4,4,0x480);
    FUN_10010b80();
  }
  else {
    sVar14 = (1 << (DAT_1002fa8c & 0x1f)) + -2;
    piVar9 = &DAT_100454a0;
    DAT_1002fab4 = param_1;
    while (sVar13 = sVar13 + -1, -1 < sVar13) {
      iVar7 = *piVar9;
      if (iVar7 < 0) {
        iVar7 = iVar7 * -2 + -1;
        *piVar9 = iVar7;
        if (sVar14 < iVar7) {
          iVar11 = sVar14 + -1;
LAB_1000fb4e:
          *piVar9 = iVar11;
        }
      }
      else {
        iVar11 = (int)sVar14;
        *piVar9 = iVar7 * 2;
        if (iVar11 < iVar7 * 2) goto LAB_1000fb4e;
      }
      piVar9 = piVar9 + 1;
    }
  }
  if (DAT_1002fa94 != 0) {
    sVar13 = 0;
    do {
      iVar7 = (int)sVar13;
      sVar13 = sVar13 + 1;
      (&DAT_1002fa80)[iVar7] = DAT_1002fa94;
    } while (sVar13 < 3);
  }
  if ((DAT_1002fa78 != 0) && (bVar2)) {
    if (DAT_1003a6b0 == 2) {
      FUN_10008a20((undefined4 *)&DAT_1003a590,(undefined4 *)&DAT_10047930,0x24);
      puVar18 = &DAT_100454a0;
      puVar17 = (undefined4 *)&DAT_1003a500;
    }
    else {
      FUN_10008a20((undefined4 *)&DAT_10047930,(undefined4 *)&DAT_1003a590,0x24);
      puVar18 = (undefined4 *)&DAT_1003a500;
      puVar17 = &DAT_100454a0;
    }
    FUN_10008a20(puVar17,puVar18,0x24);
    DAT_1003a6b0 = param_1;
  }
  if (param_1 == 2) {
    FUN_1000f500();
  }
  if (DAT_10022304 == 3) {
    if (param_1 == 2) {
      sVar13 = 0;
      do {
        iVar7 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_1002fa80)[iVar7] = iVar12;
      } while (sVar13 < 3);
    }
    else {
      DAT_10022308 = FUN_10010350((int)local_360,(int)local_3f0,param_6,param_7,param_2,param_1);
      if (DAT_10022308 < DAT_1002fa40) {
        DAT_10022308 = DAT_1002fa40;
      }
    }
  }
  if (DAT_10022304 == 4) {
    iVar7 = FUN_10011590(param_11,param_12,param_13,param_2,param_3,param_1);
    if (param_1 == 2) {
      if (iVar7 < DAT_1002fa44) {
        iVar7 = DAT_1002fa44;
      }
      if (DAT_1002fa48 < iVar7) {
        iVar7 = DAT_1002fa48;
      }
      sVar13 = 0;
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_1002fa80)[iVar11] = iVar7;
      } while (sVar13 < 3);
    }
    else {
      DAT_10022308 = iVar7;
      if (iVar7 < DAT_1002fa40) {
        DAT_10022308 = DAT_1002fa40;
      }
    }
  }
  if (DAT_10022304 == 5) {
    if (param_1 != 2) {
      FUN_10010350((int)local_360,(int)local_3f0,param_6,param_7,param_2,param_1);
    }
    iVar7 = FUN_10011590(param_11,param_12,param_13,param_2,param_3,param_1);
    if (param_1 == 2) {
      if (iVar7 < DAT_1002fa44) {
        iVar7 = DAT_1002fa44;
      }
      if (DAT_1002fa48 < iVar7) {
        iVar7 = DAT_1002fa48;
      }
      sVar13 = 0;
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_1002fa80)[iVar11] = iVar7;
      } while (sVar13 < 3);
    }
    else {
      local_480 = (double)CONCAT44(local_480._4_4_,iVar7);
      lVar16 = __ftol();
      DAT_10022308 = (int)lVar16;
      if (DAT_10022308 < DAT_1002fa40) {
        DAT_10022308 = DAT_1002fa40;
      }
    }
  }
  if ((param_1 == 2) || (DAT_10022304 < 3)) {
    DAT_1002faa0 = -1;
  }
  else {
    if ((((0 < DAT_1002faa0) && (DAT_10022308 <= DAT_1002fa4c + DAT_1002faa0)) &&
        (DAT_1002faa0 - DAT_1002fa4c <= DAT_10022308)) && (DAT_10022308 < local_488)) {
      DAT_10022308 = DAT_1002faa0;
    }
    DAT_1002faa0 = DAT_10022308;
  }
  sVar13 = (short)iVar12;
  if (param_1 == 2) {
LAB_1001003c:
    if ((_DAT_1002fa6c & 0x7fffffff) != 0) {
      FUN_10008930((float *)&DAT_1002fa6c,(float *)&DAT_10047930,(float *)&DAT_10047930,0,local_488)
      ;
    }
LAB_10010063:
    if (param_1 == 2) {
      local_48c = 0;
      do {
        local_240[0] = (float)(int)local_48c;
        iVar7 = (&DAT_1002fa80)[(int)local_240[0]];
        if (iVar7 < iVar12) {
          iVar11 = (DAT_100760a0[iVar7 + 0x30] * 3 + (int)local_240[0]) * 4;
          pfVar8 = (float *)(param_5 + iVar11);
          pfVar10 = (float *)(iVar11 + param_4);
          local_120[0] = (float)(0xc0 - DAT_100760a0[iVar7 + 0x30]);
          FUN_10008ae0(pfVar10,pfVar8,pfVar10,0xc,0xc,0xc,(int)local_120[0]);
          if (0 < (int)DAT_1002fa38) {
            *pfVar10 = DAT_1002fa38;
          }
          if (DAT_1002fa3c != 0) {
            local_484 = (short)iVar7;
            local_480 = (double)CONCAT44(local_480._4_4_,
                                         &DAT_10047930 + (iVar12 * (int)local_240[0] + iVar7) * 4);
            psVar15 = DAT_100760a0 + iVar7 + 2;
            sVar6 = (sVar13 - local_484) + -2;
            sVar14 = (sVar13 - local_484) + -1;
            while (sVar4 = sVar6, -1 < sVar14) {
              pfVar5 = (float *)local_480;
              local_480._4_4_ = (undefined4)((ulonglong)local_480 >> 0x20);
              local_480 = (double)CONCAT44(local_480._4_4_,(float *)local_480 + 1);
              FUN_10008980(pfVar10,pfVar5,pfVar10,0xc,0,0xc,(int)*psVar15);
              pfVar10 = pfVar10 + *psVar15 * 3;
              psVar15 = psVar15 + 1;
              sVar6 = sVar4 + -1;
              sVar14 = sVar4;
            }
          }
          FUN_10008a70((undefined4 *)&DAT_1002faa4,pfVar8,(int)local_120[0],0,0xc);
          param_14[(int)local_240[0]] = iVar7;
          puVar17 = &DAT_100454a0;
          sVar14 = sVar13;
          while (sVar14 = sVar14 + -1, -1 < sVar14) {
            uVar1 = *puVar17;
            puVar17 = puVar17 + 1;
            *param_15 = uVar1;
            param_15 = param_15 + 1;
          }
        }
        else {
          param_15 = param_15 + iVar12;
          param_14[(int)local_240[0]] = iVar12;
        }
        local_48c = local_48c + 1;
      } while (local_48c < 3);
      goto LAB_1001032e;
    }
  }
  else {
    if (ABS(_DAT_1002fa64) != 0.0) {
      pfVar10 = (float *)(&DAT_10047930 + DAT_10022308 * 4);
      psVar15 = (short *)(DAT_10022308 * 2 + 0x10047e30);
      for (sVar14 = (short)DAT_10022308; sVar14 < local_488; sVar14 = sVar14 + 1) {
        if ((_DAT_1002fa64 - _DAT_1002fa68 <= *pfVar10) || (*psVar15 != 0)) {
          if (*pfVar10 < _DAT_1002fa68 + _DAT_1002fa64) goto LAB_1000ff90;
          if (*psVar15 != 0) {
            *psVar15 = 0;
            goto LAB_1000ff90;
          }
LAB_1000ff96:
          FUN_10008a70((undefined4 *)&DAT_1002faa4,
                       (undefined4 *)(param_5 + DAT_1007609c[sVar14 + 0x30] * 4),
                       (int)DAT_1007609c[sVar14 + 2],0,4);
          if (bVar2) {
            fVar3 = SQRT(local_3f0[sVar14] / local_360[sVar14]) + 1.0;
          }
          else {
            if (local_3f0[sVar14] < local_360[sVar14]) {
              *pfVar10 = 1.0;
              goto LAB_10010012;
            }
            fVar3 = SQRT(local_3f0[sVar14] / local_360[sVar14]);
          }
          *pfVar10 = fVar3;
        }
        else {
          *psVar15 = 1;
LAB_1000ff90:
          if (*psVar15 == 0) goto LAB_1000ff96;
        }
LAB_10010012:
        pfVar10 = pfVar10 + 1;
        psVar15 = psVar15 + 1;
      }
      goto LAB_10010063;
    }
    if (param_1 == 2) goto LAB_1001003c;
  }
  if (iVar12 <= DAT_10022308) {
    *param_14 = iVar12;
    return 0;
  }
  iVar12 = (int)DAT_1007609c[DAT_10022308 + 0x30];
  pfVar10 = (float *)(param_4 + iVar12 * 4);
  pfVar8 = (float *)(param_5 + iVar12 * 4);
  local_480 = (double)CONCAT44(local_480._4_4_,0x240 - iVar12);
  FUN_10008ae0(pfVar10,pfVar8,pfVar10,4,4,4,0x240 - iVar12);
  if (0 < (int)DAT_1002fa38) {
    *pfVar10 = DAT_1002fa38;
  }
  if (DAT_1002fa3c != 0) {
    psVar15 = DAT_1007609c + DAT_10022308 + 2;
    pfVar5 = (float *)(&DAT_10047930 + DAT_10022308 * 4);
    sVar6 = (sVar13 - (short)DAT_10022308) + -2;
    sVar14 = (sVar13 - (short)DAT_10022308) + -1;
    while (sVar4 = sVar6, -1 < sVar14) {
      FUN_10008980(pfVar10,pfVar5,pfVar10,4,0,4,(int)*psVar15);
      pfVar10 = pfVar10 + *psVar15;
      psVar15 = psVar15 + 1;
      pfVar5 = pfVar5 + 1;
      sVar6 = sVar4 + -1;
      sVar14 = sVar4;
    }
  }
  FUN_10008a70((undefined4 *)&DAT_1002faa4,pfVar8,(int)(float *)local_480,0,4);
  *param_14 = DAT_10022308;
  puVar17 = &DAT_100454a0;
  while (sVar13 = sVar13 + -1, -1 < sVar13) {
    uVar1 = *puVar17;
    puVar17 = puVar17 + 1;
    *param_15 = uVar1;
    param_15 = param_15 + 1;
  }
LAB_1001032e:
  *param_16 = DAT_10022310;
  return 0xffffffff;
}


