
/* ==== FUN_15a8_1c14 @ 15a8:1c14 ==== 
 * signature: undefined __stdcall16near FUN_15a8_1c14(undefined2 param_1, undefined2 param_2, undefined * param_3, byte * param_4, undefined4 param_5, byte * param_6)
 * body: 15a8:1c14-15a8:1d95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_15a8_1c14(undefined2 param_1,undefined2 param_2,undefined *param_3,byte *param_4,
                  undefined4 param_5,byte *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  int local_22;
  int local_20;
  int local_1e;
  byte local_10;
  
  local_22 = 0;
  local_20 = 0;
  local_1e = 0;
  uVar15 = CONCAT11('\x03' << (DAT_1628_2c5b & 6) | 3U >> 8 - (DAT_1628_2c5b & 6),DAT_1628_2c5b) &
           0xff06;
  bVar16 = (byte)uVar15;
  bVar17 = ~(byte)(uVar15 >> 8);
  uVar23 = (undefined2)((ulong)_DAT_1628_2aec >> 0x10);
  iVar5 = (int)_DAT_1628_2aec;
  uVar24 = (undefined2)((ulong)param_5 >> 0x10);
  iVar6 = (int)param_5;
  iVar18 = DAT_1628_2c22;
  pbVar7 = param_6;
  pbVar8 = param_4;
  do {
    uVar22 = (undefined2)((ulong)pbVar8 >> 0x10);
    pbVar20 = (byte *)pbVar8;
    uVar21 = (uint)((ulong)pbVar7 >> 0x10);
    uVar15 = (uint)pbVar20[2] * 0x1c + (uint)pbVar20[1] * 0x97 + (uint)*pbVar8 * 0x4d >> 8;
    iVar2 = *(int *)(pbVar20 + 4);
    iVar3 = *(int *)(pbVar20 + 6);
    iVar4 = *(int *)(pbVar20 + 8);
    uVar12 = FUN_15a8_1d96();
    uVar13 = FUN_15a8_1d96();
    uVar14 = FUN_15a8_1d96();
    if (param_3 == (undefined *)0x0) {
LAB_15a8_1ce1:
      bVar10 = (byte)uVar12 + 4;
      if (0xfb < (byte)uVar12) {
        bVar10 = 0xff;
      }
      bVar11 = (byte)uVar13 + 4;
      if (0xfb < (byte)uVar13) {
        bVar11 = 0xff;
      }
      uVar12 = CONCAT11(bVar11 >> 3,(byte)uVar14 + 4);
      if (0xfb < (byte)uVar14) {
        uVar12 = (uint)CONCAT31((uint3)(bVar11 >> 3),0xff);
      }
      bVar10 = *(byte *)(CONCAT11((byte)(uVar12 >> 0xb) | bVar10 >> 1 & 0x7c,(char)(uVar12 >> 3)) +
                        iVar5);
    }
    else {
      cVar9 = (*(code *)(undefined *)param_3)();
      bVar10 = local_10;
      if (cVar9 == '\0') goto LAB_15a8_1ce1;
    }
    pbVar8 = (byte *)CONCAT22(uVar22,pbVar20 + 0xc);
    pbVar19 = (byte *)((uint)bVar10 * 8 + iVar6 + 3);
    bVar11 = pbVar19[2];
    bVar1 = pbVar19[4];
    local_22 = (int)((uVar15 + iVar2 + local_22) - (uint)*pbVar19) >> 1;
    *(int *)(pbVar20 + 4) = local_22;
    local_20 = (int)((uVar15 + iVar3 + local_20) - (uint)bVar11) >> 1;
    *(int *)(pbVar20 + 6) = local_20;
    local_1e = (int)((uVar15 + iVar4 + local_1e) - (uint)bVar1) >> 1;
    *(int *)(pbVar20 + 8) = local_1e;
    *pbVar7 = *pbVar7 & bVar17 | (bVar10 & 3) << (bVar16 & 0x1f);
    iVar18 = iVar18 + -1;
    if (iVar18 == 0) {
      FUN_15a8_1dc0();
      return;
    }
    bVar17 = bVar17 >> 2 | bVar17 << 6;
    bVar16 = bVar16 - 2;
    if ((char)bVar16 < '\0') {
      bVar16 = 6;
      uVar15 = (uVar21 >> 3 | uVar21 << 0xd) + (uint)((byte *)0xfffe < (byte *)pbVar7);
      pbVar7 = (byte *)CONCAT22(uVar15 * 8 | uVar15 >> 0xd,(byte *)pbVar7 + 1);
      pbVar8 = (byte *)CONCAT22(uVar22,pbVar20 + 0xc);
    }
  } while( true );
}


