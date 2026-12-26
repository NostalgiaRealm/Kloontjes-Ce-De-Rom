
/* ==== thunk_FUN_1000be20 @ 1000126c ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000be20(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 * param_6, int param_7)
 * body: 1000126c-10001270
 * thunk to: FUN_1000be20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_1000be20(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                  int param_7)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int *piVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 *puVar9;
  undefined4 *extraout_EDX;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  undefined2 *puVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float *pfVar16;
  byte in_AF;
  bool bVar17;
  byte in_TF;
  byte in_IF;
  bool bVar18;
  byte in_NT;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  longlong lVar21;
  ushort uVar22;
  float fStack_2bc;
  undefined4 *puStack_2b8;
  int iStack_2b4;
  double adStack_2b0 [23];
  double adStack_1f8 [23];
  float afStack_140 [80];
  
  bVar18 = false;
  DAT_10084ad8 = 0;
  DAT_1002f31c = 0;
  puVar9 = &DAT_1005d380;
  for (iVar7 = 0x6b6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  iVar7 = 2;
  fStack_2bc = 0.0;
  do {
    puVar9 = &DAT_1005af40;
    iVar4 = 0x8fe;
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      bVar17 = -1 < iVar4;
      iVar4 = iVar4 + -1;
    } while (bVar17);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  DAT_1002f324 = param_4;
  DAT_1002f320 = param_4 + -1;
  thunk_FUN_1001f3e0();
  DAT_1002f328 = 0;
  _DAT_10056adc = 0;
  DAT_1005d370 = 0;
  DAT_1005d374 = DAT_10084ab4;
  DAT_1005d368 = 0;
  if ((1 < DAT_10084aac) || (DAT_10084aac < 0)) {
    DAT_10084aac = 0;
  }
  if ((1 < DAT_10084ab0) || (DAT_10084ab0 < 0)) {
    DAT_10084ab0 = 0;
  }
  DAT_10056ae4 = param_3;
  DAT_1005a0c0 = param_1 / param_7;
  DAT_10059f78 = param_2;
  thunk_FUN_1001c4d0(&puStack_2b8,DAT_1005a0c0,param_3);
  _DAT_1005ee6c = DAT_10056ae4;
  _DAT_10059f70 = DAT_10056ae4;
  _DAT_10057c20 = DAT_1005a0c0;
  _DAT_100681a8 = DAT_10059f78;
  if (param_5 != 0) {
    puVar9 = puStack_2b8;
    puVar15 = &DAT_10084968;
    for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar15 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar15 = puVar15 + 1;
    }
    DAT_10084a98 = (short)*(char *)(puStack_2b8 + 5);
    DAT_10084a84 = (int)*(char *)((int)puStack_2b8 + 0x16);
    DAT_1005801c = (short)*(char *)((int)puStack_2b8 + 0x15);
    _DAT_10057c18 = (double)(float)puStack_2b8[6];
    _DAT_100682f0 = (double)(float)puStack_2b8[7];
    DAT_10084988 = puStack_2b8[8];
    _DAT_10084980 = (int)*(short *)(puStack_2b8 + 9);
    DAT_1008497c = (uint)(-1 < _DAT_10084980);
    DAT_10084984 = (int)*(short *)((int)puStack_2b8 + 0x26);
    iVar7 = 0;
    iVar4 = 0;
    while( true ) {
      *(float *)((int)&DAT_100849b0 + iVar4) = (float)*(byte *)((int)puStack_2b8 + iVar7 + 0x2c);
      adStack_1f8[0] = (double)(ulonglong)*(byte *)((int)puStack_2b8 + iVar7 + 0x45);
      if (99 < iVar4 + 4) break;
      *(float *)((int)&DAT_10084a20 + iVar4) = (float)(longlong)adStack_1f8[0];
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 4;
    }
    *(float *)((int)&DAT_10084a20 + iVar4) = (float)(longlong)adStack_1f8[0];
    _DAT_10061198 = puStack_2b8[0x25];
    _DAT_10084990 = puStack_2b8[0x26];
    _DAT_10084994 = puStack_2b8[0x27];
    _DAT_10084998 = puStack_2b8[0x2f];
    puVar13 = &DAT_1005a0c4;
    thunk_FUN_10009190((double)(float)puStack_2b8[10],puStack_2b8[0x29]);
    do {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
      thunk_FUN_100158d0((double)(float)puStack_2b8[0x2a],(double)(float)puStack_2b8[0x2b],
                         (double)(float)puStack_2b8[0x30]);
    } while (puVar13 < &DAT_1005a0c8);
  }
  thunk_FUN_10015f80(DAT_1005a0c0,DAT_10059f78);
  uVar2 = thunk_FUN_10005f10(DAT_10059f78);
  DAT_10084ad8 = DAT_10084ad8 | (ushort)uVar2;
  if (0x2d < *DAT_100754d4) {
    DAT_10084ad8 = DAT_10084ad8 | 0x100;
  }
  iVar7 = 0;
  piVar8 = &DAT_100848b0;
  do {
    if (*piVar8 == DAT_10059f78) {
      DAT_10058014 = *(undefined2 *)((int)&DAT_10084910 + iVar7);
      _DAT_10058016 = *(undefined2 *)((int)&DAT_10084928 + iVar7);
      DAT_100848d8 = (uint)*(ushort *)((int)&DAT_100848e0 + iVar7);
      _DAT_100848dc = (uint)*(ushort *)((int)&DAT_100848f8 + iVar7);
      if (500 < *(ushort *)((int)&DAT_100848f8 + iVar7)) {
        DAT_10084ad8 = DAT_10084ad8 | 0x40;
        _DAT_100848dc = 500;
      }
    }
    iVar7 = iVar7 + 2;
    piVar8 = piVar8 + 1;
  } while (piVar8 < &DAT_100848d8);
  adStack_1f8[0] = (double)CONCAT44(adStack_1f8[0]._4_4_,(int)DAT_100754d4[1]);
  lVar21 = __ftol();
  uVar3 = thunk_FUN_10007170((float *)&DAT_10061260,0x1005ee80,0x10068100,(int)afStack_140,0x50,3000
                             ,SUB84((double)DAT_10059f78,0),
                             (int)((ulonglong)(double)DAT_10059f78 >> 0x20),DAT_10084960,
                             DAT_10084964,0x200,0x50,DAT_100848d8,(short)lVar21,DAT_1005801c,
                             SUB84(_DAT_10057c18,0),DAT_10057c1c,DAT_100682f0,DAT_100682f4,
                             &DAT_1005ee60);
  iVar7 = (int)DAT_1005ee60;
  DAT_10058018 = (int)DAT_1005ee62;
  DAT_10084ad8 = DAT_10084ad8 | (ushort)uVar3;
  DAT_10057ec0 = (int)DAT_1005ee66;
  DAT_10056ae0 = DAT_10084aa8 * 4 - _DAT_10084aa4;
  if (DAT_10056ae0 < 0) {
    DAT_10056ae0 = 0;
  }
  if (DAT_10057ec0 < DAT_10056ae0) {
    DAT_10056ae0 = DAT_10057ec0;
  }
  if (500 < DAT_10056ae0) {
    DAT_10084ad8 = DAT_10084ad8 | 0x40;
    DAT_10056ae0 = 500;
  }
  iVar4 = (DAT_10057ec0 - DAT_10056ae0) + 3;
  DAT_10056ae8 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  if (100 < DAT_10056ae8 + DAT_10084aa8) {
    DAT_10056ae8 = 100;
    DAT_10084ad8 = DAT_10084ad8 | 0x40;
  }
  if (0x388 < DAT_10057ec0) {
    DAT_10084ad8 = DAT_10084ad8 | 0x200;
  }
  if (0x200 < DAT_1005ee64) {
    DAT_10084ad8 = DAT_10084ad8 | 0x20;
  }
  DAT_10057c10 = iVar7;
  if (0 < iVar7) {
    fVar19 = (float10)1.0;
    puVar9 = &DAT_1005a0d0;
    psVar5 = &DAT_10068100;
    while( true ) {
      psVar6 = psVar5 + 1;
      puVar9 = puVar9 + 1;
      iVar7 = iVar7 + -1;
      adStack_1f8[0] = (double)CONCAT44(adStack_1f8[0]._4_4_,(int)*psVar5);
      uVar22 = (ushort)(in_NT & 1) * 0x4000 | (ushort)bVar18 * 0x400 | (ushort)(in_IF & 1) * 0x200 |
               (ushort)(in_TF & 1) * 0x100 | (ushort)(iVar7 == 0) * 0x40 |
               (ushort)(in_AF & 1) * 0x10;
      if (DAT_1008c9ec == 0) {
        fVar20 = fVar19 / (float10)(int)*psVar5;
      }
      else {
        fVar20 = FUN_10023b7b();
        iVar7 = extraout_ECX;
        puVar9 = extraout_EDX;
        fVar19 = extraout_ST1;
      }
      in_NT = (uVar22 & 0x4000) != 0;
      bVar18 = (uVar22 & 0x400) != 0;
      in_IF = (uVar22 & 0x200) != 0;
      in_TF = (uVar22 & 0x100) != 0;
      in_AF = (uVar22 & 0x10) != 0;
      if ((uVar22 & 0x40) != 0) break;
      puVar9[-1] = (float)fVar20;
      psVar5 = psVar6;
    }
    puVar9[-1] = (float)fVar20;
    if (0 < DAT_10057c10) {
      fVar19 = (float10)log2((float10)10.0);
      adStack_1f8[0] = (double)((float10)0.6931471805599453 * fVar19);
      adStack_2b0[0] = (double)_DAT_10084a1c;
      psVar5 = &DAT_10068100;
      iVar7 = DAT_10057c10;
      iVar4 = 0;
      while( true ) {
        lVar21 = __ftol();
        iStack_2b4 = (int)*psVar5;
        iVar7 = iVar7 + -1;
        fVar1 = (float)(&DAT_10084a20)[(short)lVar21];
        *(undefined4 *)((int)&DAT_10059f80 + iVar4) = (&DAT_100849b0)[(short)lVar21];
        fVar19 = extraout_ST1_00 *
                 ((float10)fVar1 - extraout_ST0) * (float10)0.1 * (float10)adStack_1f8[0];
        fVar20 = ROUND(fVar19);
        fVar19 = (float10)f2xm1(fVar19 - fVar20);
        fVar19 = (float10)fscale((float10)1 + fVar19,fVar20);
        fVar19 = fVar19 * (float10)iStack_2b4 * (float10)adStack_2b0[0];
        if (iVar7 == 0) break;
        *(float *)((int)&DAT_100681b0 + iVar4) = (float)fVar19;
        psVar5 = psVar5 + 1;
        iVar4 = iVar4 + 4;
      }
      *(float *)((int)&DAT_100681b0 + iVar4) = (float)fVar19;
    }
  }
  iVar7 = 0;
  if (param_5 != 0) {
    iVar4 = DAT_10057c10;
    if (0 < DAT_10057c10) {
      while( true ) {
        lVar21 = __ftol();
        adStack_1f8[0] = (double)(ulonglong)*(byte *)((short)lVar21 + 0x60 + (int)puStack_2b8);
        if (iVar4 + -1 == 0) break;
        *(float *)((int)&DAT_10067fc0 + iVar7) =
             (float)((float10)(longlong)adStack_1f8[0] * (float10)0.01);
        iVar7 = iVar7 + 4;
        iVar4 = iVar4 + -1;
      }
      *(float *)((int)&DAT_10067fc0 + iVar7) =
           (float)((float10)(longlong)adStack_1f8[0] * (float10)0.01);
    }
    DAT_10084a9c = *(short *)((int)puStack_2b8 + 0x5e);
    if (DAT_10084a9c < 0) {
      DAT_10084a9c = (short)DAT_10057c10 + DAT_10084a9c + 1;
    }
  }
  iVar7 = 0;
  thunk_FUN_1000d420((short *)(puStack_2b8 + 0x31),*(short *)((int)puStack_2b8 + 0xee));
  if (0 < DAT_10057c10) {
    iVar4 = 0;
    while( true ) {
      iVar11 = 0;
      fStack_2bc = 0.0;
      if (0 < DAT_10057c10) {
        while( true ) {
          fVar19 = thunk_FUN_10006bf0(iVar11,iVar7,(int)afStack_140,DAT_1005801c,_DAT_10057c18,
                                      _DAT_100682f0);
          if (DAT_10057c10 <= iVar11 + 1) break;
          fStack_2bc = (float)(fVar19 + (float10)fStack_2bc);
          iVar11 = iVar11 + 1;
        }
        fStack_2bc = (float)(fVar19 + (float10)fStack_2bc);
      }
      fVar19 = (float10)DAT_10057c10;
      *(undefined4 *)((int)&DAT_10061050 + iVar4) = 0x3f800000;
      iVar7 = iVar7 + 1;
      uVar22 = (ushort)(in_NT & 1) * 0x4000 | (ushort)SBORROW4(iVar7,DAT_10057c10) * 0x800 |
               (ushort)bVar18 * 0x400 | (ushort)(in_IF & 1) * 0x200 | (ushort)(in_TF & 1) * 0x100 |
               (ushort)(iVar7 - DAT_10057c10 < 0) * 0x80 | (ushort)(in_AF & 1) * 0x10;
      if (DAT_1008c9ec == 0) {
        fVar19 = (float10)1.0 /
                 ((fVar19 * (float10)_DAT_10084958 + (float10)_DAT_1008495c) * (float10)fStack_2bc);
      }
      else {
        __adj_fdivr_m64(0,0x3ff00000);
        fVar19 = extraout_ST0_00;
      }
      in_NT = (uVar22 & 0x4000) != 0;
      bVar18 = (uVar22 & 0x400) != 0;
      in_IF = (uVar22 & 0x200) != 0;
      in_TF = (uVar22 & 0x100) != 0;
      in_AF = (uVar22 & 0x10) != 0;
      if (((uVar22 & 0x800) != 0) == ((uVar22 & 0x80) != 0)) break;
      *(float *)((int)&DAT_10057ed0 + iVar4) = (float)fVar19;
      iVar4 = iVar4 + 4;
    }
    *(float *)((int)&DAT_10057ed0 + iVar4) = (float)fVar19;
  }
  thunk_FUN_10008520(0,(float *)&DAT_10084968,afStack_140,(short)DAT_10057c10);
  thunk_FUN_100226a0(0,DAT_100754d4 + 2,0x10068100,0x200,0x240,(int)*DAT_100754d4,
                     (short)DAT_10057c10,DAT_10084a98);
  puVar9 = &DAT_10057c40;
  for (iVar7 = 0x50; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0x3f800000;
    puVar9 = puVar9 + (uint)bVar18 * -2 + 1;
  }
  thunk_FUN_10022d80(0,(float *)&DAT_10057c40,0x10057c40,(int)adStack_1f8,(float *)adStack_2b0,
                     (float *)adStack_1f8,&DAT_10068100,(float *)&DAT_1005a0d0,*DAT_100754d4);
  iVar7 = 0;
  if (0 < *DAT_100754d4) {
    fVar19 = (float10)1.0;
    iVar4 = 0;
    do {
      if (DAT_1008c9ec == 0) {
        fVar20 = fVar19 / (float10)*(float *)((int)adStack_2b0 + iVar4);
      }
      else {
        fVar20 = FUN_10023b7b();
        iVar7 = extraout_ECX_00;
        fVar19 = extraout_ST1_01;
      }
      psVar5 = DAT_100754d4;
      iVar7 = iVar7 + 1;
      *(float *)((int)&DAT_100611a0 + iVar4) = (float)fVar20;
      iVar4 = iVar4 + 4;
    } while (iVar7 < *psVar5);
  }
  iVar7 = 0;
  do {
    iVar4 = 0x1f2;
    pfVar10 = (float *)((int)&DAT_1005f8e0 + iVar7);
    pfVar12 = (float *)((int)&DAT_10058800 + iVar7);
    pfVar14 = (float *)((int)&DAT_1005f110 + iVar7);
    pfVar16 = (float *)((int)&DAT_10058030 + iVar7);
    do {
      *pfVar14 = fStack_2bc;
      *pfVar16 = fStack_2bc;
      *pfVar10 = fStack_2bc;
      *pfVar12 = fStack_2bc;
      bVar18 = -1 < iVar4;
      iVar4 = iVar4 + -1;
      pfVar10 = pfVar10 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
      pfVar16 = pfVar16 + 1;
    } while (bVar18);
    iVar7 = iVar7 + 4000;
  } while (iVar7 < 8000);
  thunk_FUN_10008880((int)puStack_2b8);
  thunk_FUN_10007760();
  _DAT_10059f74 = (DAT_10084aa0 + 0x11) / 0x12;
  if (DAT_10084ad8 == 0) {
    puVar9 = &DAT_1005af40;
    do {
      *param_6 = puVar9;
      param_6 = param_6 + 1;
      puVar9 = puVar9 + 0x480;
    } while (puVar9 < &DAT_1005d340);
    uVar2 = 1;
  }
  else {
    thunk_FUN_1001e8c0(1,0);
    uVar2 = 0;
  }
  return uVar2;
}


