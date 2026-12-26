
/* ==== FUN_15a8_1dc9 @ 15a8:1dc9 ==== 
 * signature: undefined __stdcall16far FUN_15a8_1dc9(byte * param_1, byte * param_2)
 * body: 15a8:1dc9-15a8:1ec8
 */

void __stdcall16far FUN_15a8_1dc9(byte *param_1,byte *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  undefined2 uVar11;
  int local_4;
  
  bVar3 = DAT_1628_2c54;
  local_4 = DAT_1628_2c22;
  if (DAT_1628_2c22 != 0) {
    uVar4 = DAT_1628_2c22 + 4U >> 1;
    uVar2 = (ulong)param_1 >> 0x10;
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar4)) || (CARRY2((uint)(byte *)param_2,uVar4))) {
      bVar6 = '\x0f' << (DAT_1628_2c5a & 7) | 0xfU >> 8 - (DAT_1628_2c5a & 7);
      bVar7 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar8 = *param_1;
      bVar9 = *param_2;
      while( true ) {
        uVar4 = (uint)((ulong)param_2 >> 0x10);
        uVar5 = (uint)((ulong)param_1 >> 0x10);
        bVar1 = bVar3 & 7;
        bVar9 = bVar9 & bVar7 | (~bVar8 & bVar6) << bVar1 | (~bVar8 & bVar6) >> 8 - bVar1;
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar1 = bVar6 << 4;
        bVar6 = bVar6 >> 4 | bVar1;
        if (bVar1 != 0) {
          pbVar10 = (byte *)param_1 + 1;
          uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
          param_1 = (byte *)CONCAT22(uVar5,pbVar10);
          bVar8 = *pbVar10;
        }
        bVar1 = bVar7 << 4;
        bVar7 = bVar7 >> 4 | bVar1;
        if (bVar1 == 0) {
          *param_2 = bVar9;
          pbVar10 = (byte *)param_2 + 1;
          uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          param_2 = (byte *)CONCAT22(uVar4,pbVar10);
          bVar9 = *pbVar10;
        }
      }
      *param_2 = bVar9;
    }
    else {
      bVar6 = '\x0f' << (DAT_1628_2c5a & 7) | 0xfU >> 8 - (DAT_1628_2c5a & 7);
      bVar7 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar8 = *param_1;
      bVar9 = *param_2;
      while( true ) {
        bVar1 = bVar3 & 7;
        bVar9 = bVar9 & bVar7 | (~bVar8 & bVar6) << bVar1 | (~bVar8 & bVar6) >> 8 - bVar1;
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar1 = bVar6 << 4;
        bVar6 = bVar6 >> 4 | bVar1;
        if (bVar1 != 0) {
          param_1._0_2_ = (byte *)param_1 + 1;
          bVar8 = *(byte *)param_1;
        }
        bVar1 = bVar7 << 4;
        bVar7 = bVar7 >> 4 | bVar1;
        if (bVar1 == 0) {
          *(byte *)param_2 = bVar9;
          param_2._0_2_ = (byte *)param_2 + 1;
          bVar9 = *(byte *)param_2;
        }
      }
      *(byte *)param_2 = bVar9;
    }
  }
  return;
}


