
/* ==== thunk_FUN_1000b5a0 @ 100011d6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000b5a0(float * param_1, int param_2, ushort param_3, int param_4)
 * body: 100011d6-100011da
 * thunk to: FUN_1000b5a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000b5a0(float *param_1,int param_2,ushort param_3,int param_4)

{
  float fVar1;
  short sVar2;
  undefined2 *puVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  short sVar9;
  int *piVar10;
  float *pfVar11;
  short sVar12;
  int iVar13;
  longlong lVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iStack_c;
  int iStack_4;
  
  if ((param_3 & 1) != 0) {
    *DAT_10056aec = (short)*(undefined4 *)(param_2 + 0xa0);
    thunk_FUN_10007990();
  }
  if ((param_3 & 2) != 0) {
    iVar13 = 1;
    if (1 < param_4) {
      do {
        iVar13 = iVar13 + 1;
        thunk_FUN_10007990();
      } while (iVar13 < param_4);
    }
    if (DAT_1008499c != 0) {
      iVar6 = 0;
      iVar13 = -1;
      if (0 < param_4) {
        psVar5 = &DAT_1005a0c4;
        do {
          iVar13 = iVar6;
          if (*psVar5 == 2) break;
          psVar5 = psVar5 + 1;
          iVar6 = iVar6 + 1;
          iVar13 = -1;
        } while (iVar6 < param_4);
      }
      if ((iVar13 != -1) && (iVar6 = 0, 0 < param_4)) {
        do {
          if (iVar13 != iVar6) {
            sVar12 = 0;
            (&DAT_1005a0c4)[iVar6] = (&DAT_1005a0c4)[iVar13];
            do {
              iVar7 = (int)sVar12;
              sVar12 = sVar12 + 1;
              (&DAT_1005d39c)[iVar7 * 0x6b6 + iVar6] = (&DAT_1005d39c)[iVar7 * 0x6b6 + iVar13];
            } while (sVar12 < 2);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4);
      }
    }
    DAT_10058020 = thunk_FUN_1000b2e0((int)param_1);
  }
  if ((param_3 & 4) != 0) {
    pfVar16 = (float *)(DAT_10056aec + 0x2b8);
    pfVar11 = (float *)(DAT_10056aec + 0x314);
    thunk_FUN_10022ac0(0,(float *)&DAT_10057c40,(float *)&DAT_10057d80,pfVar16,pfVar11,
                       (float *)&DAT_100611a0,*DAT_100754d4);
    if (DAT_10058020 != 0.0) {
      thunk_FUN_100143c0(pfVar16,pfVar11,pfVar16,4,0x2e);
      thunk_FUN_10014650(pfVar16,pfVar11,0x2e);
    }
    thunk_FUN_10014650((undefined4 *)(DAT_10067fb4 + 0x2b8),(undefined4 *)(param_2 + 0x5f8),0x24);
    thunk_FUN_10014650((undefined4 *)(DAT_10067fb4 + 0x314),(undefined4 *)(param_2 + 0xc48),0x24);
  }
  if ((param_3 & 0x100) != 0) {
    thunk_FUN_1000b590();
  }
  if ((param_3 & 8) != 0) {
    iVar13 = 0;
    if (0 < param_4) {
      puVar8 = &DAT_1005d350;
      iStack_c = 0;
      iStack_4 = 0;
      do {
        if (*(short *)(DAT_10058010 + 0x1c + iStack_4) == 2) {
          if ((param_3 & 0x8000) == 0) {
            sVar12 = 0;
LAB_1000b801:
            sVar9 = 3;
          }
          else {
            sVar12 = DAT_100848a8;
            if ((param_3 & 0x4000) == 0) goto LAB_1000b801;
            sVar12 = 0;
            sVar9 = DAT_100848a8;
          }
          for (; sVar12 < sVar9; sVar12 = sVar12 + 1) {
            thunk_FUN_10008c20(iVar13,param_1 + (sVar12 + iStack_c) * 0xe5 + 0x7ea,sVar12,
                               (int)puVar8);
          }
        }
        else {
          sVar12 = 1;
          do {
            sVar9 = sVar12 + 1;
            thunk_FUN_10008c20(iVar13,param_1 + (sVar12 + iStack_c) * 0xe5 + 0x7ea,sVar12,
                               (int)puVar8);
            sVar12 = sVar9;
          } while (sVar9 < 3);
        }
        puVar8 = puVar8 + 0xc;
        iVar13 = iVar13 + 1;
        iStack_c = iStack_c + 3;
        iStack_4 = iStack_4 + 2;
      } while (iVar13 < param_4);
    }
    if (DAT_10084adc != 0) {
      thunk_FUN_1001a830((int)param_1,(float *)&DAT_1005a220,(float *)&DAT_1006f890,&DAT_1005a0c4,
                         (int)DAT_10056aec,DAT_10058010);
    }
    if ((param_3 & 0x2000) != 0) {
      thunk_FUN_10008e80((int)param_1,SUB41(DAT_10058020,0));
    }
  }
  if ((param_3 & 0x10) != 0) {
    pfVar11 = param_1;
    if (param_4 < 2) {
      if (DAT_1005a0c4 == 2) goto LAB_1000ba28;
      pfVar18 = (float *)(DAT_10056aec + 200);
      pfVar17 = (float *)(DAT_10056aec + 0x10);
      pfVar15 = (float *)&DAT_1005acc0;
      pfVar16 = (float *)&DAT_1005a220;
    }
    else {
      if (DAT_1005a0c4 != 2) {
        thunk_FUN_1000b210((float *)&DAT_1005acc0,0x1005a220,(int)param_1,
                           (float *)(DAT_10056aec + 0x370),(float *)(DAT_10056aec + 200));
      }
      if (DAT_1005a0c6 != 2) {
        thunk_FUN_1000b210((float *)&DAT_1005ae00,0x1005a360,(int)(param_1 + 0x3f5),
                           (float *)(DAT_10056aec + 0x3cc),(float *)(DAT_10056aec + 0x124));
      }
      if ((DAT_10084944 == 0) && (((uint)DAT_10058020 & 2) != 0)) {
        if (DAT_1005a0c4 == 2) goto LAB_1000ba28;
        thunk_FUN_100143c0(param_1,param_1 + 0x3f5,param_1,4,DAT_10057ec0);
        thunk_FUN_1000b210((float *)&DAT_10056af0,(int)(param_1 + 0xd4a),(int)param_1,
                           (float *)(DAT_10056aec + 0x10),(float *)(DAT_10056aec + 200));
        pfVar16 = param_1 + 0xd9a;
        pfVar18 = (float *)(DAT_10056aec + 0x124);
        pfVar17 = (float *)(DAT_10056aec + 0x6c);
        pfVar15 = (float *)&DAT_10056af0;
      }
      else {
        if (DAT_1005a0c4 != 2) {
          thunk_FUN_1000b210((float *)&DAT_1005acc0,0x1005a220,(int)param_1,
                             (float *)(DAT_10056aec + 0x10),(float *)(DAT_10056aec + 200));
        }
        if (DAT_1005a0c6 == 2) goto LAB_1000ba28;
        pfVar18 = (float *)(DAT_10056aec + 0x124);
        pfVar17 = (float *)(DAT_10056aec + 0x6c);
        pfVar15 = (float *)&DAT_1005ae00;
        pfVar16 = (float *)&DAT_1005a360;
        pfVar11 = param_1 + 0x3f5;
      }
    }
    thunk_FUN_1000b210(pfVar15,(int)pfVar16,(int)pfVar11,pfVar17,pfVar18);
  }
LAB_1000ba28:
  if ((param_3 & 0x20) != 0) {
    thunk_FUN_10008f50((int)param_1);
  }
  puVar3 = DAT_10056aec;
  if ((param_3 & 0x40) != 0) {
    pfVar11 = (float *)&DAT_1005acb0;
    pfVar16 = (float *)(DAT_10056aec + 2);
    if (((uint)DAT_10058020 & 2) == 0) {
      sVar12 = (short)param_4 + -2;
      sVar9 = (short)param_4 + -1;
      while (sVar2 = sVar12, -1 < sVar9) {
        fVar1 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        *pfVar16 = fVar1;
        pfVar16 = pfVar16 + 1;
        sVar12 = sVar2 + -1;
        sVar9 = sVar2;
      }
    }
    else {
      *pfVar16 = DAT_10057c38;
      *(float *)(puVar3 + 4) = DAT_10057c3c;
    }
    DAT_10056aec[1] = SUB42(DAT_10058020,0);
    sVar12 = 0;
    if (0 < param_4) {
      do {
        sVar9 = sVar12 + 1;
        (&DAT_1005aca0)[sVar12] = DAT_10067fb4[sVar12 + 0xe];
        sVar12 = sVar9;
      } while (sVar9 < param_4);
    }
    thunk_FUN_10016130((float *)&DAT_10057c28,(float *)&DAT_10061190,(float *)(DAT_10067fb4 + 2),
                       (float *)(DAT_1005d36c + 0xc),(double)DAT_10057c38,(double)DAT_10057c3c,
                       &DAT_1005aca0,(byte)DAT_10067fb4[1],(short)param_4);
    thunk_FUN_1000d480((short)param_4,(int)DAT_10067fb4,param_2);
    if (DAT_10084adc != 0) {
      thunk_FUN_1001aa60((int)DAT_10067fb4,DAT_1005d36c,DAT_1005aca0);
      thunk_FUN_10014650((undefined4 *)(DAT_10067fb4 + 0x560),(undefined4 *)(param_2 + 0x698),99);
      thunk_FUN_10014650((undefined4 *)(DAT_10067fb4 + 0x626),(undefined4 *)(param_2 + 0xce8),0x48);
    }
  }
  if ((param_3 & 0x80) != 0) {
    *(undefined4 *)(param_2 + 0x8c) = DAT_10056ae4;
    _DAT_1005ee70 = (int)DAT_10067fb4[1];
    *(int *)(param_2 + 0x90) = _DAT_1005ee70;
    *(int *)(param_2 + 0xa0) = (int)*DAT_10067fb4;
    if (0 < param_4) {
      psVar5 = &DAT_1005aca0;
      piVar10 = (int *)(param_2 + 500);
      do {
        *piVar10 = (int)*psVar5;
        psVar5 = psVar5 + 1;
        piVar10[1] = 0;
        lVar14 = __ftol();
        piVar10[0x125] = (int)lVar14;
        lVar14 = __ftol();
        param_4 = param_4 + -1;
        piVar10[0x128] = (int)lVar14;
        piVar10 = piVar10 + 0x194;
      } while (param_4 != 0);
    }
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
    *(undefined4 *)(param_2 + 0xc) = 0x9b0;
    *(uint *)(param_2 + 0xc) = DAT_1005d344 | 0x9b0;
    uVar4 = DAT_10084954;
    *(uint *)(param_2 + 0x48) = DAT_10084954;
    if (DAT_10084adc != 0) {
      *(uint *)(param_2 + 0x48) = uVar4 | 0x40;
    }
  }
  return 1;
}


