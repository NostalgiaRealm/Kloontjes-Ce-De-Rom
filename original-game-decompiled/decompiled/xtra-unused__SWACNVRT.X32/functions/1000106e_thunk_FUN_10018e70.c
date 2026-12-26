
/* ==== thunk_FUN_10018e70 @ 1000106e ==== 
 * signature: int __stdcall thunk_FUN_10018e70(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1000106e-10001072
 * thunk to: FUN_10018e70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_10018e70(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  float *pfVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  float *pfVar17;
  float *pfVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  uint uVar20;
  short sStack_6d2;
  float *pfStack_6cc;
  float fStack_6b4;
  float *pfStack_6b0;
  float *pfStack_6ac;
  float afStack_6a8 [36];
  float afStack_618 [36];
  float afStack_588 [36];
  float afStack_4f8 [36];
  float afStack_468 [36];
  float afStack_3d8 [36];
  float afStack_348 [36];
  float afStack_2b8 [36];
  float afStack_228 [69];
  float afStack_114 [69];
  
  if (param_6 == 2) {
    iVar8 = 0xc;
  }
  else {
    puVar9 = thunk_FUN_1001a530(param_5);
    iVar8 = *(int *)(puVar9 + 0x60);
    sVar1 = *DAT_100754d4;
    iVar10 = sVar1 + -9;
    sVar6 = (short)iVar10 + -1;
    sVar7 = (short)iVar10 + -2;
    pfVar17 = afStack_3d8;
    pfVar18 = afStack_468;
    pfVar2 = (float *)&DAT_1003d0b4;
    piVar14 = &DAT_1003abd4;
    sVar4 = sVar7;
    sVar5 = sVar6;
    while (sVar3 = sVar4, -1 < sVar5) {
      *pfVar17 = *(float *)(&DAT_10087090 + *piVar14 * 4) * *pfVar2;
      *pfVar18 = *(float *)(&DAT_100870a8 + *piVar14 * -4) * *pfVar2;
      pfVar17 = pfVar17 + 1;
      pfVar18 = pfVar18 + 1;
      pfVar2 = pfVar2 + 1;
      piVar14 = piVar14 + 1;
      sVar4 = sVar3 + -1;
      sVar5 = sVar3;
    }
    thunk_FUN_10014590(afStack_3d8,afStack_3d8,afStack_3d8,4,4,4,iVar10);
    thunk_FUN_10014590(afStack_468,afStack_468,afStack_468,4,4,4,iVar10);
    pfStack_6ac = (float *)(param_3 + 0x10c);
    pfStack_6b0 = (float *)(param_4 + 0x10c);
    thunk_FUN_10014590((float *)(param_1 + 0x24),pfStack_6ac,afStack_4f8,4,DAT_100871fc,4,iVar10);
    thunk_FUN_10014590((float *)(param_2 + 0x24),pfStack_6b0,afStack_2b8,4,DAT_100871fc,4,iVar10);
    thunk_FUN_10014750(afStack_4f8,afStack_2b8,afStack_348,4,4,4,iVar10);
    thunk_FUN_10014750((float *)(param_1 + 0x24),(float *)(param_2 + 0x24),afStack_4f8,4,4,4,iVar10)
    ;
    pfVar18 = (float *)&DAT_1003d240;
    pfVar17 = (float *)&DAT_1003aa90;
    thunk_FUN_10014130(afStack_348,afStack_4f8,afStack_348,4,4,iVar10);
    pfStack_6cc = (float *)&DAT_1003d354;
    sStack_6d2 = 0;
    iVar11 = sVar1 + -10;
    piVar14 = (int *)(puVar9 + 0x30);
    if (-1 < iVar11) {
      do {
        iVar12 = (int)sStack_6d2;
        fVar19 = thunk_FUN_10014600(pfVar18,4,*piVar14);
        afStack_588[iVar12] = (float)fVar19;
        fVar19 = thunk_FUN_10014600(pfStack_6cc,4,*piVar14);
        afStack_618[iVar12] = (float)fVar19;
        fVar19 = thunk_FUN_10014600(pfVar17,4,*piVar14);
        afStack_6a8[iVar12] = (float)fVar19;
        sStack_6d2 = sStack_6d2 + 1;
        iVar12 = *piVar14;
        pfVar18 = pfVar18 + iVar12;
        pfVar17 = pfVar17 + iVar12;
        pfStack_6cc = pfStack_6cc + iVar12;
        piVar14 = piVar14 + 1;
      } while (sStack_6d2 <= iVar11);
    }
    if (DAT_100870bc == 0) {
      piVar14 = (int *)(puVar9 + 0x30);
      sVar5 = sVar7;
      pfVar17 = afStack_4f8;
      sVar1 = sVar6;
      while (sVar4 = sVar5, -1 < sVar1) {
        iVar11 = *piVar14;
        piVar14 = piVar14 + 1;
        *pfVar17 = (float)iVar11;
        sVar5 = sVar4 + -1;
        pfVar17 = pfVar17 + 1;
        sVar1 = sVar4;
      }
      pfVar17 = (float *)&DAT_100870c0;
    }
    else {
      thunk_FUN_10014590(afStack_588,pfStack_6ac,afStack_588,4,DAT_100871fc,4,iVar10);
      thunk_FUN_10014590(afStack_618,pfStack_6b0,afStack_618,4,DAT_100871fc,4,iVar10);
      thunk_FUN_10014590(afStack_6a8,afStack_348,afStack_6a8,4,4,4,iVar10);
      piVar14 = (int *)(puVar9 + 0x30);
      sVar5 = sVar7;
      pfVar17 = afStack_4f8;
      sVar1 = sVar6;
      while (sVar4 = sVar5, -1 < sVar1) {
        iVar11 = *piVar14;
        piVar14 = piVar14 + 1;
        *pfVar17 = (float)iVar11;
        sVar5 = sVar4 + -1;
        pfVar17 = pfVar17 + 1;
        sVar1 = sVar4;
      }
      pfVar17 = (float *)&DAT_100870b4;
    }
    thunk_FUN_10014130(pfVar17,afStack_4f8,afStack_4f8,0,4,iVar10);
    thunk_FUN_10014590(afStack_588,afStack_4f8,afStack_588,4,4,4,iVar10);
    thunk_FUN_10014590(afStack_618,afStack_4f8,afStack_618,4,4,4,iVar10);
    pfVar18 = (float *)&DAT_1003d240;
    pfVar17 = (float *)&DAT_1003aa90;
    thunk_FUN_10014590(afStack_6a8,afStack_4f8,afStack_6a8,4,4,4,iVar10);
    pfStack_6cc = (float *)&DAT_1003d354;
    sStack_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        iVar11 = (int)sStack_6d2;
        thunk_FUN_100147c0(pfVar18,afStack_588 + iVar11,pfVar18,4,0,4,*piVar14);
        thunk_FUN_100147c0(pfStack_6cc,afStack_618 + iVar11,pfStack_6cc,4,0,4,*piVar14);
        thunk_FUN_100147c0(pfVar17,afStack_6a8 + iVar11,pfVar17,4,0,4,*piVar14);
        sStack_6d2 = sStack_6d2 + 1;
        iVar11 = *piVar14;
        pfVar18 = pfVar18 + iVar11;
        pfVar17 = pfVar17 + iVar11;
        pfStack_6cc = pfStack_6cc + iVar11;
        piVar14 = piVar14 + 1;
      } while (sStack_6d2 < iVar10);
    }
    thunk_FUN_100143c0((float *)&DAT_10087200,(float *)&DAT_1003d240,(float *)&DAT_1003d240,0,0x45);
    thunk_FUN_100143c0((float *)&DAT_10087200,(float *)&DAT_1003d354,(float *)&DAT_1003d354,0,0x45);
    pfVar18 = (float *)&DAT_1003aa90;
    thunk_FUN_100143c0((float *)&DAT_10087200,(float *)&DAT_1003aa90,(float *)&DAT_1003aa90,0,0x45);
    pfVar17 = afStack_114;
    pfStack_6cc = afStack_228;
    sStack_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        thunk_FUN_10014590(pfVar18,afStack_3d8 + sStack_6d2,pfVar17,4,0,4,*piVar14);
        thunk_FUN_10014590(pfVar18,afStack_468 + sStack_6d2,pfStack_6cc,4,0,4,*piVar14);
        sStack_6d2 = sStack_6d2 + 1;
        iVar11 = *piVar14;
        pfVar17 = pfVar17 + iVar11;
        pfVar18 = pfVar18 + iVar11;
        pfStack_6cc = pfStack_6cc + iVar11;
        piVar14 = piVar14 + 1;
      } while (sStack_6d2 < iVar10);
    }
    thunk_FUN_100147c0(afStack_114,(float *)&DAT_1003d240,afStack_114,4,4,4,iVar8);
    thunk_FUN_100147c0(afStack_228,(float *)&DAT_1003d354,afStack_228,4,4,4,iVar8);
    thunk_FUN_10014af0(afStack_114,afStack_114,4,4,iVar8);
    thunk_FUN_10014af0(afStack_228,afStack_228,4,4,iVar8);
    pfVar17 = afStack_114;
    pfVar18 = afStack_228;
    sStack_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        fVar19 = thunk_FUN_10014600(pfVar17,4,*piVar14);
        afStack_114[sStack_6d2] = (float)fVar19;
        fVar19 = thunk_FUN_10014600(pfVar18,4,*piVar14);
        afStack_228[sStack_6d2] = (float)fVar19;
        sStack_6d2 = sStack_6d2 + 1;
        pfVar17 = pfVar17 + *piVar14;
        pfVar18 = pfVar18 + *piVar14;
        piVar14 = piVar14 + 1;
      } while (sStack_6d2 < iVar10);
    }
    fVar19 = thunk_FUN_10014600((float *)&DAT_1003d240,4,iVar8);
    uVar20 = 4;
    iVar11 = iVar10;
    if (DAT_1008c9ec == 0) {
      fVar19 = (float10)1.0 / (fVar19 * (float10)_DAT_100870b0);
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      fVar19 = extraout_ST0;
    }
    fStack_6b4 = (float)fVar19;
    thunk_FUN_10014590(afStack_114,&fStack_6b4,(float *)&DAT_1003d120,4,0,uVar20,iVar11);
    fVar19 = thunk_FUN_10014600((float *)&DAT_1003d354,4,iVar8);
    uVar20 = 4;
    iVar8 = iVar10;
    if (DAT_1008c9ec == 0) {
      fVar19 = (float10)1.0 / (fVar19 * (float10)_DAT_100870b0);
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      fVar19 = extraout_ST0_00;
    }
    fStack_6b4 = (float)fVar19;
    thunk_FUN_10014590(afStack_228,&fStack_6b4,(float *)&DAT_1003d1b0,4,0,uVar20,iVar8);
    if (ABS(_DAT_100870c4) != 0.0) {
      puVar15 = &DAT_1003d120;
      puVar16 = &DAT_1003d1b0;
      iVar8 = param_3 + 0xfc;
      iVar11 = param_4 + 0xfc;
      pfVar17 = (float *)(param_1 + 0x24);
      pfVar18 = (float *)(param_2 + 0x24);
      sVar1 = sVar6;
      while (sVar5 = sVar7, -1 < sVar1) {
        if (*pfVar17 <= *pfVar18) {
          fVar13 = *(float *)(iVar11 + 0x10);
        }
        else {
          fVar13 = *(float *)(iVar8 + 0x10);
        }
        if (_DAT_100870c4 < fVar13) {
          *puVar15 = 0xbf800000;
          *puVar16 = 0xbf800000;
        }
        iVar8 = iVar8 + 0x1c;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
        pfVar17 = pfVar17 + 1;
        pfVar18 = pfVar18 + 1;
        iVar11 = iVar11 + 0x1c;
        sVar7 = sVar5 + -1;
        sVar1 = sVar5;
      }
    }
    pfVar17 = (float *)(&DAT_1003d11c + iVar10 * 4);
    pfVar18 = (float *)(&DAT_1003d1ac + iVar10 * 4);
    for (; -1 < sVar6; sVar6 = sVar6 + -1) {
      if (((1.0 < *pfVar17) || (1.0 < *pfVar18)) || (_DAT_100870b8 < (float)(&DAT_1003d0b4)[sVar6]))
      {
        return sVar6 + 10;
      }
      pfVar17 = pfVar17 + -1;
      pfVar18 = pfVar18 + -1;
    }
    iVar8 = 9;
  }
  return iVar8;
}


