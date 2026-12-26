
/* ==== FUN_1000d510 @ 1000d510 ==== 
 * signature: undefined4 __stdcall FUN_1000d510(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 * param_6, int param_7)
 * body: 1000d510-1000dd7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1000d510(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            int param_7)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float *pfVar14;
  bool bVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST1;
  longlong lVar18;
  undefined4 *local_2bc;
  float local_2b8;
  int local_2b4;
  double local_2b0 [23];
  double local_1f8 [23];
  float local_140 [80];
  
  DAT_10025610 = 0;
  DAT_100380d4 = 0;
  puVar11 = &DAT_1004eb60;
  for (iVar6 = 0x6b6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  iVar6 = 2;
  local_2b8 = 0.0;
  do {
    puVar11 = &DAT_10050650;
    iVar4 = 0x8fe;
    do {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
      bVar15 = -1 < iVar4;
      iVar4 = iVar4 + -1;
    } while (bVar15);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_100380dc = param_4;
  DAT_100380d8 = param_4 + -1;
  FUN_10017bd0();
  DAT_100380d0 = 0;
  _DAT_10052a60 = 0;
  DAT_1004c460 = 0;
  DAT_1004e650 = DAT_100255ec;
  DAT_10055e4c = 0;
  if ((1 < DAT_100255e4) || (DAT_100255e4 < 0)) {
    DAT_100255e4 = 0;
  }
  if ((1 < DAT_100255e8) || (DAT_100255e8 < 0)) {
    DAT_100255e8 = 0;
  }
  DAT_10050638 = param_3;
  DAT_1004e654 = param_1 / param_7;
  DAT_10055e6c = param_2;
  FUN_1000e780(&local_2bc,DAT_1004e654,param_3);
  _DAT_10055e74 = DAT_10050638;
  _DAT_10055e58 = DAT_10050638;
  _DAT_10055e54 = DAT_1004e654;
  _DAT_1004be74 = DAT_10055e6c;
  if (param_5 != 0) {
    puVar11 = local_2bc;
    puVar13 = &DAT_100254a0;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    DAT_100255d0 = (short)*(char *)(local_2bc + 5);
    DAT_100255bc = (int)*(char *)((int)local_2bc + 0x16);
    DAT_10052a50 = (short)*(char *)((int)local_2bc + 0x15);
    _DAT_10053bc0 = (double)(float)local_2bc[6];
    _DAT_1004be78 = (double)(float)local_2bc[7];
    DAT_100254c0 = local_2bc[8];
    _DAT_100254b8 = (int)*(short *)(local_2bc + 9);
    DAT_100254b4 = (uint)(-1 < _DAT_100254b8);
    DAT_100254bc = (int)*(short *)((int)local_2bc + 0x26);
    iVar6 = 0;
    iVar4 = 0;
    while( true ) {
      *(float *)((int)&DAT_100254e8 + iVar6) = (float)*(byte *)((int)local_2bc + iVar4 + 0x2c);
      local_2b0[0] = (double)(ulonglong)*(byte *)((int)local_2bc + iVar4 + 0x45);
      if (99 < iVar6 + 4) break;
      *(float *)((int)&DAT_10025558 + iVar6) = (float)(longlong)local_2b0[0];
      iVar6 = iVar6 + 4;
      iVar4 = iVar4 + 1;
    }
    *(float *)((int)&DAT_10025558 + iVar6) = (float)(longlong)local_2b0[0];
    _DAT_10053a50 = *(undefined4 *)((int)local_2bc + 0x92);
    _DAT_100254c8 = *(undefined4 *)((int)local_2bc + 0x96);
    _DAT_100254cc = *(undefined4 *)((int)local_2bc + 0x9a);
    _DAT_100254d0 = *(undefined4 *)((int)local_2bc + 0xba);
    puVar11 = (undefined4 *)&DAT_10052a64;
    FUN_10011af0((double)(float)local_2bc[10],*(undefined4 *)((int)local_2bc + 0xa2));
    do {
      *(undefined2 *)puVar11 = 0;
      puVar11 = (undefined4 *)((int)puVar11 + 2);
      FUN_10002bc0((double)*(float *)((int)local_2bc + 0xa6),
                   (double)*(float *)((int)local_2bc + 0xaa),
                   (double)*(float *)((int)local_2bc + 0xbe));
    } while (puVar11 < &DAT_10052a68);
  }
  FUN_10002e60(DAT_1004e654,DAT_10055e6c);
  uVar2 = FUN_10008630(DAT_10055e6c);
  DAT_10025610 = DAT_10025610 | (ushort)uVar2;
  if (0x2d < *(short *)DAT_1007609c) {
    DAT_10025610 = DAT_10025610 | 0x100;
  }
  iVar6 = 0;
  piVar7 = &DAT_100253e8;
  do {
    if (*piVar7 == DAT_10055e6c) {
      DAT_1004c114 = *(undefined2 *)((int)&DAT_10025448 + iVar6);
      _DAT_1004c116 = *(undefined2 *)((int)&DAT_10025460 + iVar6);
      DAT_10025410 = (uint)*(ushort *)((int)&DAT_10025418 + iVar6);
      _DAT_10025414 = (uint)*(ushort *)((int)&DAT_10025430 + iVar6);
      if (500 < *(ushort *)((int)&DAT_10025430 + iVar6)) {
        DAT_10025610 = DAT_10025610 | 0x40;
        _DAT_10025414 = 500;
      }
    }
    iVar6 = iVar6 + 2;
    piVar7 = piVar7 + 1;
  } while (piVar7 < &DAT_10025410);
  local_2b0[0] = (double)CONCAT44(local_2b0[0]._4_4_,(int)*(short *)((int)DAT_1007609c + 2));
  lVar18 = __ftol();
  uVar3 = FUN_10009190((float *)&DAT_10056680,0x1004c480,0x10055d90,(int)local_140,0x50,3000,
                       SUB84((double)DAT_10055e6c,0),(int)((ulonglong)(double)DAT_10055e6c >> 0x20),
                       DAT_10025498,DAT_1002549c,0x200,0x50,DAT_10025410,(short)lVar18,DAT_10052a50,
                       SUB84(_DAT_10053bc0,0),DAT_10053bc4,DAT_1004be78,DAT_1004be7c,&DAT_10055e40);
  iVar6 = (int)DAT_10055e40;
  DAT_10055e68 = (int)DAT_10055e42;
  DAT_10025610 = DAT_10025610 | (ushort)uVar3;
  DAT_10055e64 = (int)DAT_10055e46;
  DAT_10055e5c = DAT_100255e0 * 4 - _DAT_100255dc;
  if (DAT_10055e5c < 0) {
    DAT_10055e5c = 0;
  }
  if (DAT_10055e64 < DAT_10055e5c) {
    DAT_10055e5c = DAT_10055e64;
  }
  if (500 < DAT_10055e5c) {
    DAT_10025610 = DAT_10025610 | 0x40;
    DAT_10055e5c = 500;
  }
  iVar4 = (DAT_10055e64 - DAT_10055e5c) + 3;
  DAT_10055e60 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  if (100 < DAT_10055e60 + DAT_100255e0) {
    DAT_10055e60 = 100;
    DAT_10025610 = DAT_10025610 | 0x40;
  }
  if (0x388 < DAT_10055e64) {
    DAT_10025610 = DAT_10025610 | 0x200;
  }
  if (0x200 < DAT_10055e44) {
    DAT_10025610 = DAT_10025610 | 0x20;
  }
  DAT_1004be70 = iVar6;
  if (0 < iVar6) {
    psVar5 = &DAT_10055d90;
    pfVar8 = (float *)&DAT_10053bd0;
    while( true ) {
      iVar6 = iVar6 + -1;
      local_2b0[0] = (double)CONCAT44(local_2b0[0]._4_4_,(int)*psVar5);
      fVar1 = 1.0 / (float)(int)*psVar5;
      if (iVar6 == 0) break;
      *pfVar8 = fVar1;
      psVar5 = psVar5 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *pfVar8 = fVar1;
    if (0 < DAT_1004be70) {
      fVar16 = (float10)log2((float10)10.0);
      local_2b0[0] = (double)((float10)0.6931471805599453 * fVar16);
      local_1f8[0] = (double)_DAT_10025554;
      psVar5 = &DAT_10055d90;
      iVar6 = DAT_1004be70;
      iVar4 = 0;
      while( true ) {
        lVar18 = __ftol();
        local_2b4 = (int)*psVar5;
        iVar6 = iVar6 + -1;
        fVar1 = (float)(&DAT_10025558)[(short)lVar18];
        *(undefined4 *)((int)&DAT_10053a80 + iVar4) = (&DAT_100254e8)[(short)lVar18];
        fVar16 = extraout_ST1 *
                 ((float10)fVar1 - extraout_ST0) * (float10)0.1 * (float10)local_2b0[0];
        fVar17 = ROUND(fVar16);
        fVar16 = (float10)f2xm1(fVar16 - fVar17);
        fVar16 = (float10)fscale((float10)1 + fVar16,fVar17);
        fVar16 = fVar16 * (float10)local_2b4 * (float10)local_1f8[0];
        if (iVar6 == 0) break;
        *(float *)((int)&DAT_1005d3e0 + iVar4) = (float)fVar16;
        psVar5 = psVar5 + 1;
        iVar4 = iVar4 + 4;
      }
      *(float *)((int)&DAT_1005d3e0 + iVar4) = (float)fVar16;
    }
  }
  iVar6 = 0;
  if (param_5 != 0) {
    iVar4 = DAT_1004be70;
    if (0 < DAT_1004be70) {
      while( true ) {
        lVar18 = __ftol();
        local_2b0[0] = (double)(ulonglong)*(byte *)((short)lVar18 + 0x60 + (int)local_2bc);
        if (iVar4 + -1 == 0) break;
        *(float *)((int)&DAT_10055c50 + iVar6) =
             (float)((float10)(longlong)local_2b0[0] * (float10)0.01);
        iVar6 = iVar6 + 4;
        iVar4 = iVar4 + -1;
      }
      *(float *)((int)&DAT_10055c50 + iVar6) =
           (float)((float10)(longlong)local_2b0[0] * (float10)0.01);
    }
    DAT_100255d4 = *(short *)((int)local_2bc + 0x5e);
    if (DAT_100255d4 < 0) {
      DAT_100255d4 = (short)DAT_1004be70 + DAT_100255d4 + 1;
    }
  }
  iVar6 = 0;
  FUN_10014f60((short *)((int)local_2bc + 0xc2),*(short *)(local_2bc + 0x3b));
  if (0 < DAT_1004be70) {
    iVar4 = 0;
    while( true ) {
      iVar9 = 0;
      local_2b8 = 0.0;
      if (0 < DAT_1004be70) {
        while( true ) {
          fVar16 = FUN_10008da0(iVar9,iVar6,(int)local_140,DAT_10052a50,_DAT_10053bc0,_DAT_1004be78)
          ;
          if (DAT_1004be70 <= iVar9 + 1) break;
          local_2b8 = (float)(fVar16 + (float10)local_2b8);
          iVar9 = iVar9 + 1;
        }
        local_2b8 = (float)(fVar16 + (float10)local_2b8);
      }
      fVar1 = (float)DAT_1004be70;
      *(undefined4 *)((int)&DAT_1004be80 + iVar4) = 0x3f800000;
      iVar6 = iVar6 + 1;
      fVar1 = 1.0 / ((fVar1 * _DAT_10025490 + _DAT_10025494) * local_2b8);
      if (DAT_1004be70 <= iVar6) break;
      *(float *)((int)&DAT_1004bfd0 + iVar4) = fVar1;
      iVar4 = iVar4 + 4;
    }
    *(float *)((int)&DAT_1004bfd0 + iVar4) = fVar1;
  }
  iVar6 = 0;
  FUN_10014cb0(0,(float *)&DAT_100254a0,local_140,(short)DAT_1004be70);
  FUN_10002370((int)*(short *)DAT_1007609c,DAT_1007609c,0,DAT_1007609c + 1,0x10055d90,0x200,0x240,
               (int)*(short *)DAT_1007609c,(short)DAT_1004be70,DAT_100255d0);
  puVar11 = &DAT_1004e8e0;
  for (iVar4 = 0x50; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = 0x3f800000;
    puVar11 = puVar11 + 1;
  }
  FUN_100028d0(0,(float *)&DAT_1004e8e0,0x1004e8e0,(int)local_2b0,(float *)local_1f8,
               (float *)local_2b0,&DAT_10055d90,(float *)&DAT_10053bd0,*(short *)DAT_1007609c);
  iVar4 = 0;
  if (0 < *(short *)DAT_1007609c) {
    do {
      pfVar8 = DAT_1007609c;
      iVar4 = iVar4 + 1;
      *(float *)((int)&DAT_1004c120 + iVar6) = 1.0 / *(float *)((int)local_1f8 + iVar6);
      iVar6 = iVar6 + 4;
    } while (iVar4 < *(short *)pfVar8);
  }
  iVar6 = 0;
  do {
    pfVar8 = (float *)((int)&DAT_1004c710 + iVar6);
    iVar4 = 0x1f2;
    pfVar10 = (float *)((int)&DAT_10053d10 + iVar6);
    pfVar12 = (float *)((int)&DAT_100544e0 + iVar6);
    pfVar14 = (float *)((int)&DAT_1004cee0 + iVar6);
    do {
      *pfVar10 = local_2b8;
      *pfVar8 = local_2b8;
      *pfVar12 = local_2b8;
      *pfVar14 = local_2b8;
      bVar15 = -1 < iVar4;
      pfVar8 = pfVar8 + 1;
      iVar4 = iVar4 + -1;
      pfVar10 = pfVar10 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
    } while (bVar15);
    iVar6 = iVar6 + 4000;
  } while (iVar6 < 8000);
  FUN_1000e050((int)local_2bc);
  FUN_100129b0();
  _DAT_1004c474 = (DAT_100255d8 + 0x11) / 0x12;
  if (DAT_10025610 == 0) {
    puVar11 = &DAT_10050650;
    do {
      *param_6 = puVar11;
      param_6 = param_6 + 1;
      puVar11 = puVar11 + 0x480;
    } while (puVar11 < &DAT_10052a50);
    uVar2 = 1;
  }
  else {
    FUN_10004db0(1,0);
    uVar2 = 0;
  }
  return uVar2;
}


