
/* ==== FUN_15a8_311b @ 15a8:311b ==== 
 * signature: undefined __stdcall16far FUN_15a8_311b(undefined2 param_1, byte * param_2, byte * param_3)
 * body: 15a8:311b-15a8:325e
 */

void __stdcall16far FUN_15a8_311b(undefined2 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 uVar12;
  bool bVar13;
  byte local_d;
  ulong local_8;
  uint local_4;
  
  uVar2 = DAT_1628_2af4;
  local_8 = DAT_1628_2af0;
  bVar9 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
  bVar8 = '\x0f' << (DAT_1628_2c5a & 7) | 0xfU >> 8 - (DAT_1628_2c5a & 7);
  pbVar11 = (byte *)param_3;
  uVar12 = (undefined2)((ulong)param_3 >> 0x10);
  if (DAT_1628_2c20 <= DAT_1628_2c1e) {
    local_4 = DAT_1628_2c20;
    local_d = 0;
    uVar4 = (ulong)*param_2 << 8;
    bVar6 = DAT_1628_2c5a;
    bVar7 = DAT_1628_2c5b;
    do {
      uVar3 = (uint)((ulong)param_2 >> 0x10);
      bVar5 = (byte)(uVar4 >> 8);
      uVar4 = CONCAT31((int3)(uVar4 >> 8),bVar5 >> (bVar6 & 7) | bVar5 << 8 - (bVar6 & 7)) &
              0xffffff0f;
      if (local_d < (byte)uVar4) {
        local_d = (byte)uVar4;
      }
      bVar13 = local_8 < uVar2;
      local_8 = local_8 - uVar2;
      if (bVar13 || local_8 == 0) {
        bVar5 = local_d << (bVar7 & 7) | local_d >> 8 - (bVar7 & 7);
        uVar4 = CONCAT31((int3)(uVar4 >> 8),bVar5);
        *pbVar11 = *pbVar11 & bVar9;
        *pbVar11 = *pbVar11 | bVar5;
        local_4 = local_4 - 1;
        if (local_4 == 0) {
          return;
        }
        local_8 = local_8 + 0x10000;
        bVar7 = bVar7 - 4;
        bVar5 = bVar9 << 4;
        bVar9 = bVar9 >> 4 | bVar5;
        if (bVar5 == 0) {
          pbVar11 = pbVar11 + 1;
          bVar7 = 4;
        }
        local_d = 0;
      }
      bVar6 = bVar6 - 4;
      bVar5 = bVar8 << 4;
      bVar8 = bVar8 >> 4 | bVar5;
      if (bVar5 != 0) {
        pbVar10 = (byte *)param_2 + 1;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        param_2 = (byte *)CONCAT22(uVar3,pbVar10);
        uVar4 = (ulong)*pbVar10 << 8;
        bVar6 = 4;
      }
    } while( true );
  }
  bVar6 = *param_2;
  bVar7 = *param_3;
  local_4 = DAT_1628_2c1e - 1;
  bVar5 = DAT_1628_2c54;
  do {
    uVar3 = (uint)((ulong)param_2 >> 0x10);
    bVar7 = bVar7 & bVar9 | (bVar6 & bVar8) << (bVar5 & 7) | (bVar6 & bVar8) >> 8 - (bVar5 & 7);
    bVar13 = local_8 < uVar2;
    local_8 = local_8 - uVar2;
    if (bVar13 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      bVar1 = bVar8 << 4;
      bVar8 = bVar8 >> 4 | bVar1;
      if (bVar1 != 0) {
        pbVar10 = (byte *)param_2 + 1;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        param_2 = (byte *)CONCAT22(uVar3,pbVar10);
        bVar6 = *pbVar10;
      }
      bVar5 = bVar5 + 4;
      if (4 < bVar5) {
        bVar5 = 0;
      }
      if (local_4 == 0) {
        *pbVar11 = bVar7;
        return;
      }
      local_4 = local_4 + -1;
    }
    bVar1 = bVar9 << 4;
    bVar9 = bVar9 >> 4 | bVar1;
    if (bVar1 == 0) {
      *pbVar11 = bVar7;
      pbVar11 = pbVar11 + 1;
      bVar7 = *pbVar11;
    }
    bVar13 = bVar5 < 4;
    bVar5 = bVar5 - 4;
    if (bVar13) {
      bVar5 = 4;
    }
  } while( true );
}


