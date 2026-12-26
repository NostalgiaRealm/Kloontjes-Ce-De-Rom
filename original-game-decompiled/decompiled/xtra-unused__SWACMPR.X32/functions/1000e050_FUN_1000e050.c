
/* ==== FUN_1000e050 @ 1000e050 ==== 
 * signature: undefined8 __stdcall FUN_1000e050(int param_1)
 * body: 1000e050-1000e311
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1000e050(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  longlong lVar11;
  undefined8 uVar12;
  float local_100 [64];
  
  _DAT_10047f88 = *(float *)(param_1 + 0xae);
  _DAT_1002563c = *(undefined4 *)(param_1 + 0xb2);
  _DAT_10025640 = *(undefined4 *)(param_1 + 0xb6);
  _DAT_10025644 = *(undefined4 *)(param_1 + 0xba);
  lVar11 = __ftol();
  uVar3 = FUN_10009190((float *)&DAT_100499c0,0x1004ba30,0x10048590,(int)local_100,0x40,0x5dc,
                       SUB84((double)DAT_10055e6c,0),(int)((ulonglong)(double)DAT_10055e6c >> 0x20),
                       DAT_10025498,DAT_1002549c,0x80,0x40,DAT_10055e60,(short)lVar11,DAT_10052a50,
                       DAT_10053bc0,DAT_10053bc4,DAT_1004be78,DAT_1004be7c,&DAT_10048610);
  fVar2 = _DAT_1002561c;
  iVar4 = (int)DAT_10048610;
  DAT_100488b0 = (int)DAT_10048612;
  DAT_10025610 = DAT_10025610 | (ushort)uVar3;
  if (DAT_10048616 < DAT_10055e60) {
    DAT_10025610 = DAT_10025610 | 0x80;
  }
  _DAT_100488b4 = iVar4;
  if (0 < iVar4) {
    fVar10 = (float10)log2((float10)10.0);
    psVar7 = &DAT_10048590;
    iVar6 = 0;
    while( true ) {
      lVar11 = __ftol();
      iVar5 = (int)(short)lVar11;
      fVar1 = (float)(&DAT_10025558)[iVar5];
      fVar8 = (float10)_DAT_10047f88;
      *(undefined4 *)((int)&DAT_100494c0 + iVar6) = *(undefined4 *)(&DAT_10025648 + iVar5 * 4);
      fVar8 = extraout_ST0 *
              ((float10)fVar1 - fVar8) * (float10)0.1 *
              (float10)(double)((float10)0.6931471805599453 * fVar10);
      iVar4 = iVar4 + -1;
      fVar9 = ROUND(fVar8);
      fVar8 = (float10)f2xm1(fVar8 - fVar9);
      fVar8 = (float10)fscale((float10)1 + fVar8,fVar9);
      *(float *)((int)&DAT_1004bc30 + iVar6) =
           (float)(fVar8 * (float10)(int)*psVar7 * (float10)fVar2);
      fVar1 = (float)*(byte *)(iVar5 + 0x79 + param_1) * 0.01;
      if (iVar4 == 0) break;
      *(float *)((int)&DAT_1004b930 + iVar6) = fVar1;
      psVar7 = psVar7 + 1;
      iVar6 = iVar6 + 4;
    }
    *(float *)((int)&DAT_1004b930 + iVar6) = fVar1;
  }
  iVar4 = 0;
  if (0 < _DAT_100488b4) {
    while( true ) {
      iVar6 = 0;
      fVar2 = 0.0;
      if (0 < _DAT_100488b4) {
        while( true ) {
          fVar10 = FUN_10008da0(iVar6,iVar4,(int)local_100,DAT_10052a50,
                                (double)CONCAT44(DAT_10053bc4,DAT_10053bc0),
                                (double)CONCAT26((short)((uint)DAT_1004be7c >> 0x10),
                                                 CONCAT24((short)DAT_1004be7c,DAT_1004be78)));
          if (_DAT_100488b4 <= iVar6 + 1) break;
          fVar2 = (float)(fVar10 + (float10)fVar2);
          iVar6 = iVar6 + 1;
        }
        fVar2 = (float)(fVar10 + (float10)fVar2);
      }
      iVar4 = iVar4 + 1;
      fVar2 = 1.0 / (((float)_DAT_100488b4 * _DAT_10025490 + _DAT_10025494) * fVar2);
      if (_DAT_100488b4 <= iVar4) break;
      *(float *)(iVar4 * 4 + 0x1004b12c) = fVar2;
    }
    *(float *)(iVar4 * 4 + 0x1004b12c) = fVar2;
  }
  FUN_10014cb0(1,(float *)&DAT_10025628,local_100,(short)_DAT_100488b4);
  uVar12 = FUN_10002370(_DAT_100488b4,DAT_100760a0,1,DAT_100760a0 + 1,0x10048590,0x80,0xc0,
                        (int)*(short *)DAT_100760a0,(short)_DAT_100488b4,0);
  return CONCAT44((int)((ulonglong)uVar12 >> 0x20),1);
}


