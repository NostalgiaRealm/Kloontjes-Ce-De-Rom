
/* ==== thunk_FUN_10008880 @ 10001672 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008880(int param_1)
 * body: 10001672-10001676
 * thunk to: FUN_10008880
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10008880(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  float10 extraout_ST0;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST0_00;
  longlong lVar12;
  ushort uVar13;
  float afStack_100 [64];
  
  bVar8 = false;
  _DAT_1006bf98 = *(float *)(param_1 + 0xb0);
  _DAT_1008449c = *(undefined4 *)(param_1 + 0xb4);
  _DAT_100844a0 = *(undefined4 *)(param_1 + 0xb8);
  _DAT_100844a4 = *(undefined4 *)(param_1 + 0xbc);
  lVar12 = __ftol();
  uVar3 = thunk_FUN_10007170((float *)&DAT_1006bfa0,0x1006e5b0,0x1006efc0,(int)afStack_100,0x40,
                             0x5dc,SUB84((double)DAT_10059f78,0),
                             (int)((ulonglong)(double)DAT_10059f78 >> 0x20),DAT_10084960,
                             DAT_10084964,0x80,0x40,DAT_10056ae8,(short)lVar12,DAT_1005801c,
                             DAT_10057c18,DAT_10057c1c,DAT_100682f0,DAT_100682f4,&DAT_1006dd10);
  fVar2 = _DAT_1008447c;
  iVar4 = (int)DAT_1006dd10;
  DAT_1006e9b0 = (int)DAT_1006dd12;
  DAT_10084ad8 = DAT_10084ad8 | (ushort)uVar3;
  if (DAT_1006dd16 < DAT_10056ae8) {
    DAT_10084ad8 = DAT_10084ad8 | 0x80;
  }
  DAT_1006f140 = iVar4;
  if (0 < iVar4) {
    fVar11 = (float10)log2((float10)10.0);
    psVar7 = &DAT_1006efc0;
    iVar6 = 0;
    while( true ) {
      lVar12 = __ftol();
      iVar5 = (int)(short)lVar12;
      fVar1 = (float)(&DAT_10084a20)[iVar5];
      fVar9 = (float10)_DAT_1006bf98;
      *(undefined4 *)((int)&DAT_1006e8b0 + iVar6) = *(undefined4 *)(&DAT_100844a8 + iVar5 * 4);
      fVar9 = extraout_ST0 *
              ((float10)fVar1 - fVar9) * (float10)0.1 *
              (float10)(double)((float10)0.6931471805599453 * fVar11);
      iVar4 = iVar4 + -1;
      fVar10 = ROUND(fVar9);
      fVar9 = (float10)f2xm1(fVar9 - fVar10);
      fVar9 = (float10)fscale((float10)1 + fVar9,fVar10);
      *(float *)((int)&DAT_1006e7b0 + iVar6) =
           (float)(fVar9 * (float10)(int)*psVar7 * (float10)fVar2);
      fVar1 = (float)*(byte *)(iVar5 + 0x79 + param_1) * 0.01;
      if (iVar4 == 0) break;
      *(float *)((int)&DAT_1006f790 + iVar6) = fVar1;
      psVar7 = psVar7 + 1;
      iVar6 = iVar6 + 4;
    }
    *(float *)((int)&DAT_1006f790 + iVar6) = fVar1;
  }
  iVar4 = 0;
  if (0 < DAT_1006f140) {
    while( true ) {
      iVar6 = 0;
      fVar2 = 0.0;
      if (0 < DAT_1006f140) {
        while( true ) {
          fVar11 = thunk_FUN_10006bf0(iVar6,iVar4,(int)afStack_100,DAT_1005801c,
                                      (double)CONCAT44(DAT_10057c1c,DAT_10057c18),
                                      (double)CONCAT26((short)((uint)DAT_100682f4 >> 0x10),
                                                       CONCAT24((short)DAT_100682f4,DAT_100682f0)));
          if (DAT_1006f140 <= iVar6 + 1) break;
          fVar2 = (float)(fVar11 + (float10)fVar2);
          iVar6 = iVar6 + 1;
        }
        fVar2 = (float)(fVar11 + (float10)fVar2);
      }
      iVar4 = iVar4 + 1;
      uVar13 = (ushort)(in_NT & 1) * 0x4000 | (ushort)SBORROW4(DAT_1006f140,iVar4) * 0x800 |
               (ushort)bVar8 * 0x400 | (ushort)(in_IF & 1) * 0x200 | (ushort)(in_TF & 1) * 0x100 |
               (ushort)(DAT_1006f140 - iVar4 < 0) * 0x80 | (ushort)(DAT_1006f140 == iVar4) * 0x40 |
               (ushort)(in_AF & 1) * 0x10;
      if (DAT_1008c9ec == 0) {
        fVar11 = (float10)1.0 /
                 (((float10)DAT_1006f140 * (float10)_DAT_10084958 + (float10)_DAT_1008495c) *
                 (float10)fVar2);
      }
      else {
        __adj_fdivr_m64(0,0x3ff00000);
        fVar11 = extraout_ST0_00;
      }
      in_NT = (uVar13 & 0x4000) != 0;
      bVar8 = (uVar13 & 0x400) != 0;
      in_IF = (uVar13 & 0x200) != 0;
      in_TF = (uVar13 & 0x100) != 0;
      in_AF = (uVar13 & 0x10) != 0;
      if ((uVar13 & 0x40) != 0 || ((uVar13 & 0x800) != 0) != ((uVar13 & 0x80) != 0)) break;
      *(float *)(iVar4 * 4 + 0x1006f03c) = (float)fVar11;
    }
    *(float *)(iVar4 * 4 + 0x1006f03c) = (float)fVar11;
  }
  thunk_FUN_10008520(1,(float *)&DAT_10084488,afStack_100,(short)DAT_1006f140);
  thunk_FUN_100226a0(1,DAT_100754d8 + 2,0x1006efc0,0x80,0xc0,(int)*DAT_100754d8,(short)DAT_1006f140,
                     0);
  return 1;
}


