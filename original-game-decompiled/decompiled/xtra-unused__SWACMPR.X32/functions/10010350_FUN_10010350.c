
/* ==== FUN_10010350 @ 10010350 ==== 
 * signature: int __stdcall FUN_10010350(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 10010350-10010b7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10010350(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  short local_6d2;
  float *local_6c8;
  float local_6b4;
  float *local_6b0;
  float *local_6ac;
  float local_6a8 [36];
  float local_618 [36];
  float local_588 [36];
  float local_4f8 [36];
  float local_468 [36];
  float local_3d8 [36];
  float local_348 [69];
  float local_234 [69];
  float local_120 [36];
  float local_90 [36];
  
  if (param_6 == 2) {
    iVar8 = 0xc;
  }
  else {
    puVar9 = FUN_10011530(param_5);
    iVar8 = *(int *)(puVar9 + 0x60);
    sVar1 = *DAT_1007609c;
    iVar10 = sVar1 + -9;
    sVar6 = (short)iVar10 + -1;
    sVar7 = (short)iVar10 + -2;
    pfVar17 = local_468;
    pfVar18 = local_3d8;
    pfVar2 = (float *)&DAT_10047954;
    piVar14 = &DAT_100454c4;
    sVar4 = sVar7;
    sVar5 = sVar6;
    while (sVar3 = sVar4, -1 < sVar5) {
      *pfVar17 = *(float *)(&DAT_1002fab8 + *piVar14 * 4) * *pfVar2;
      *pfVar18 = *(float *)(&DAT_1002fad0 + *piVar14 * -4) * *pfVar2;
      pfVar17 = pfVar17 + 1;
      pfVar18 = pfVar18 + 1;
      pfVar2 = pfVar2 + 1;
      piVar14 = piVar14 + 1;
      sVar4 = sVar3 + -1;
      sVar5 = sVar3;
    }
    FUN_10008980(local_468,local_468,local_468,4,4,4,iVar10);
    FUN_10008980(local_3d8,local_3d8,local_3d8,4,4,4,iVar10);
    local_6b0 = (float *)(param_3 + 0x10c);
    local_6ac = (float *)(param_4 + 0x10c);
    FUN_10008980((float *)(param_1 + 0x24),local_6b0,local_6a8,4,DAT_1002fc24,4,iVar10);
    FUN_10008980((float *)(param_2 + 0x24),local_6ac,local_90,4,DAT_1002fc24,4,iVar10);
    FUN_10008ae0(local_6a8,local_90,local_120,4,4,4,iVar10);
    FUN_10008ae0((float *)(param_1 + 0x24),(float *)(param_2 + 0x24),local_6a8,4,4,4,iVar10);
    pfVar18 = (float *)&DAT_10047ae0;
    pfVar17 = (float *)&DAT_10047d10;
    FUN_10008790(local_120,local_6a8,local_120,4,4,iVar10);
    local_6c8 = (float *)&DAT_10047bf4;
    local_6d2 = 0;
    iVar11 = sVar1 + -10;
    piVar14 = (int *)(puVar9 + 0x30);
    if (-1 < iVar11) {
      do {
        iVar12 = (int)local_6d2;
        fVar19 = FUN_100089e0(pfVar18,4,*piVar14);
        local_618[iVar12] = (float)fVar19;
        fVar19 = FUN_100089e0(local_6c8,4,*piVar14);
        local_588[iVar12] = (float)fVar19;
        fVar19 = FUN_100089e0(pfVar17,4,*piVar14);
        local_4f8[iVar12] = (float)fVar19;
        local_6d2 = local_6d2 + 1;
        iVar12 = *piVar14;
        pfVar18 = pfVar18 + iVar12;
        pfVar17 = pfVar17 + iVar12;
        local_6c8 = local_6c8 + iVar12;
        piVar14 = piVar14 + 1;
      } while (local_6d2 <= iVar11);
    }
    if (DAT_1002fae4 == 0) {
      piVar14 = (int *)(puVar9 + 0x30);
      sVar5 = sVar7;
      pfVar17 = local_6a8;
      sVar1 = sVar6;
      while (sVar4 = sVar5, -1 < sVar1) {
        iVar11 = *piVar14;
        piVar14 = piVar14 + 1;
        *pfVar17 = (float)iVar11;
        sVar5 = sVar4 + -1;
        pfVar17 = pfVar17 + 1;
        sVar1 = sVar4;
      }
      pfVar17 = (float *)&DAT_1002fae8;
    }
    else {
      FUN_10008980(local_618,local_6b0,local_618,4,DAT_1002fc24,4,iVar10);
      FUN_10008980(local_588,local_6ac,local_588,4,DAT_1002fc24,4,iVar10);
      FUN_10008980(local_4f8,local_120,local_4f8,4,4,4,iVar10);
      piVar14 = (int *)(puVar9 + 0x30);
      sVar5 = sVar7;
      pfVar17 = local_6a8;
      sVar1 = sVar6;
      while (sVar4 = sVar5, -1 < sVar1) {
        iVar11 = *piVar14;
        piVar14 = piVar14 + 1;
        *pfVar17 = (float)iVar11;
        sVar5 = sVar4 + -1;
        pfVar17 = pfVar17 + 1;
        sVar1 = sVar4;
      }
      pfVar17 = (float *)&DAT_1002fadc;
    }
    FUN_10008790(pfVar17,local_6a8,local_6a8,0,4,iVar10);
    FUN_10008980(local_618,local_6a8,local_618,4,4,4,iVar10);
    FUN_10008980(local_588,local_6a8,local_588,4,4,4,iVar10);
    pfVar18 = (float *)&DAT_10047ae0;
    pfVar17 = (float *)&DAT_10047d10;
    FUN_10008980(local_4f8,local_6a8,local_4f8,4,4,4,iVar10);
    local_6c8 = (float *)&DAT_10047bf4;
    local_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        iVar11 = (int)local_6d2;
        FUN_10008b40(pfVar18,local_618 + iVar11,pfVar18,4,0,4,*piVar14);
        FUN_10008b40(local_6c8,local_588 + iVar11,local_6c8,4,0,4,*piVar14);
        FUN_10008b40(pfVar17,local_4f8 + iVar11,pfVar17,4,0,4,*piVar14);
        local_6d2 = local_6d2 + 1;
        iVar11 = *piVar14;
        pfVar18 = pfVar18 + iVar11;
        pfVar17 = pfVar17 + iVar11;
        local_6c8 = local_6c8 + iVar11;
        piVar14 = piVar14 + 1;
      } while (local_6d2 < iVar10);
    }
    FUN_100088e0((float *)&DAT_1002fc28,(float *)&DAT_10047ae0,(float *)&DAT_10047ae0,0,0x45);
    FUN_100088e0((float *)&DAT_1002fc28,(float *)&DAT_10047bf4,(float *)&DAT_10047bf4,0,0x45);
    pfVar18 = (float *)&DAT_10047d10;
    FUN_100088e0((float *)&DAT_1002fc28,(float *)&DAT_10047d10,(float *)&DAT_10047d10,0,0x45);
    pfVar17 = local_348;
    local_6c8 = local_234;
    local_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        FUN_10008980(pfVar18,local_468 + local_6d2,pfVar17,4,0,4,*piVar14);
        FUN_10008980(pfVar18,local_3d8 + local_6d2,local_6c8,4,0,4,*piVar14);
        local_6d2 = local_6d2 + 1;
        iVar11 = *piVar14;
        pfVar17 = pfVar17 + iVar11;
        pfVar18 = pfVar18 + iVar11;
        local_6c8 = local_6c8 + iVar11;
        piVar14 = piVar14 + 1;
      } while (local_6d2 < iVar10);
    }
    FUN_10008b40(local_348,(float *)&DAT_10047ae0,local_348,4,4,4,iVar8);
    FUN_10008b40(local_234,(float *)&DAT_10047bf4,local_234,4,4,4,iVar8);
    FUN_10008c70(local_348,local_348,4,4,iVar8);
    FUN_10008c70(local_234,local_234,4,4,iVar8);
    pfVar17 = local_348;
    pfVar18 = local_234;
    local_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        fVar19 = FUN_100089e0(pfVar17,4,*piVar14);
        local_348[local_6d2] = (float)fVar19;
        fVar19 = FUN_100089e0(pfVar18,4,*piVar14);
        local_234[local_6d2] = (float)fVar19;
        local_6d2 = local_6d2 + 1;
        pfVar17 = pfVar17 + *piVar14;
        pfVar18 = pfVar18 + *piVar14;
        piVar14 = piVar14 + 1;
      } while (local_6d2 < iVar10);
    }
    fVar19 = FUN_100089e0((float *)&DAT_10047ae0,4,iVar8);
    local_6b4 = (float)((float10)1.0 / (fVar19 * (float10)_DAT_1002fad8));
    FUN_10008980(local_348,&local_6b4,(float *)&DAT_100479c0,4,0,4,iVar10);
    fVar19 = FUN_100089e0((float *)&DAT_10047bf4,4,iVar8);
    local_6b4 = (float)((float10)1.0 / (fVar19 * (float10)_DAT_1002fad8));
    FUN_10008980(local_234,&local_6b4,(float *)&DAT_10047a50,4,0,4,iVar10);
    if (ABS(_DAT_1002faec) != 0.0) {
      puVar15 = &DAT_100479c0;
      puVar16 = &DAT_10047a50;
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
        if (_DAT_1002faec < fVar13) {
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
    pfVar17 = (float *)(&DAT_100479bc + iVar10 * 4);
    pfVar18 = (float *)(&DAT_10047a4c + iVar10 * 4);
    for (; -1 < sVar6; sVar6 = sVar6 + -1) {
      if (((1.0 < *pfVar17) || (1.0 < *pfVar18)) || (_DAT_1002fae0 < (float)(&DAT_10047954)[sVar6]))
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


