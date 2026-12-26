
/* ==== FUN_15a8_1ec9 @ 15a8:1ec9 ==== 
 * signature: undefined __stdcall16far FUN_15a8_1ec9(byte * param_1, byte * param_2)
 * body: 15a8:1ec9-15a8:1fdb
 */

void __stdcall16far FUN_15a8_1ec9(byte *param_1,byte *param_2)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar5;
  uint uVar4;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  undefined2 uVar11;
  int local_4;
  
  local_4 = DAT_1628_2c22;
  if (DAT_1628_2c22 != 0) {
    uVar3 = DAT_1628_2c22 + 4U >> 1;
    uVar2 = (ulong)param_1 >> 0x10;
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar3)) || (CARRY2((uint)(byte *)param_2,uVar3))) {
      bVar6 = ~('\x0f' << (DAT_1628_2c5a & 7) | 0xfU >> 8 - (DAT_1628_2c5a & 7));
      bVar7 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar5 = DAT_1628_2c54 & 7;
      bVar8 = *param_1;
      bVar9 = *param_2;
      while( true ) {
        uVar3 = (uint)((ulong)param_2 >> 0x10);
        uVar4 = (uint)((ulong)param_1 >> 0x10);
        bVar9 = bVar9 & ((~bVar8 | bVar6) << bVar5 | (byte)(~bVar8 | bVar6) >> 8 - bVar5);
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar1 = bVar6 << 4;
        bVar6 = bVar6 >> 4 | bVar1;
        if (bVar1 == 0) {
          pbVar10 = (byte *)param_1 + 1;
          uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          param_1 = (byte *)CONCAT22(uVar4,pbVar10);
          bVar8 = *pbVar10;
        }
        bVar1 = bVar7 << 4;
        bVar7 = bVar7 >> 4 | bVar1;
        if (bVar1 == 0) {
          *param_2 = bVar9;
          pbVar10 = (byte *)param_2 + 1;
          uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          param_2 = (byte *)CONCAT22(uVar3,pbVar10);
          bVar9 = *pbVar10;
        }
      }
      *param_2 = bVar9;
    }
    else {
      bVar6 = ~('\x0f' << (DAT_1628_2c5a & 7) | 0xfU >> 8 - (DAT_1628_2c5a & 7));
      bVar7 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar5 = DAT_1628_2c54 & 7;
      bVar8 = *param_1;
      bVar9 = *param_2;
      while( true ) {
        bVar9 = bVar9 & ((~bVar8 | bVar6) << bVar5 | (byte)(~bVar8 | bVar6) >> 8 - bVar5);
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar1 = bVar6 << 4;
        bVar6 = bVar6 >> 4 | bVar1;
        if (bVar1 == 0) {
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


