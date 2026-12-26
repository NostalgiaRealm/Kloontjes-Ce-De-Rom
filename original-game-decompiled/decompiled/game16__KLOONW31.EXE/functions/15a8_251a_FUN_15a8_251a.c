
/* ==== FUN_15a8_251a @ 15a8:251a ==== 
 * signature: undefined __stdcall16far FUN_15a8_251a(byte * param_1, byte * param_2)
 * body: 15a8:251a-15a8:2634
 */

void __stdcall16far FUN_15a8_251a(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  undefined2 uVar12;
  bool bVar13;
  int local_4;
  
  local_4 = DAT_1628_2c22;
  if (DAT_1628_2c22 != 0) {
    uVar3 = DAT_1628_2c22 + 4U >> 1;
    uVar1 = (ulong)param_1 >> 0x10;
    uVar12 = (undefined2)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar3)) || (CARRY2((uint)(byte *)param_2,uVar3))) {
      bVar8 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar7 = ~DAT_1628_2c55;
      bVar9 = *param_1;
      bVar10 = *param_2;
      bVar5 = DAT_1628_2c5b;
      bVar6 = DAT_1628_2c5a;
      while( true ) {
        uVar3 = (uint)((ulong)param_2 >> 0x10);
        uVar4 = (uint)((ulong)param_1 >> 0x10);
        bVar2 = ~((bVar9 >> (bVar6 & 7) | bVar9 << 8 - (bVar6 & 7)) & 0xf) & 0xf;
        if (bVar2 != (bVar7 & 0xf)) {
          bVar10 = bVar10 & bVar8 | bVar2 << (bVar5 & 7) | bVar2 >> 8 - (bVar5 & 7);
        }
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar13 = bVar6 < 4;
        bVar6 = bVar6 - 4;
        if (bVar13) {
          pbVar11 = (byte *)param_1 + 1;
          uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          param_1 = (byte *)CONCAT22(uVar4,pbVar11);
          bVar9 = *pbVar11;
          bVar6 = 4;
        }
        bVar5 = bVar5 - 4;
        bVar2 = bVar8 << 4;
        bVar8 = bVar8 >> 4 | bVar2;
        if (bVar2 == 0) {
          *param_2 = bVar10;
          pbVar11 = (byte *)param_2 + 1;
          uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          param_2 = (byte *)CONCAT22(uVar3,pbVar11);
          bVar10 = *pbVar11;
          bVar5 = 4;
        }
      }
      *param_2 = bVar10;
    }
    else {
      bVar8 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar7 = ~DAT_1628_2c55;
      bVar9 = *param_1;
      bVar10 = *param_2;
      bVar5 = DAT_1628_2c5b;
      bVar6 = DAT_1628_2c5a;
      while( true ) {
        bVar2 = ~((bVar9 >> (bVar6 & 7) | bVar9 << 8 - (bVar6 & 7)) & 0xf) & 0xf;
        if (bVar2 != (bVar7 & 0xf)) {
          bVar10 = bVar10 & bVar8 | bVar2 << (bVar5 & 7) | bVar2 >> 8 - (bVar5 & 7);
        }
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar13 = bVar6 < 4;
        bVar6 = bVar6 - 4;
        if (bVar13) {
          param_1._0_2_ = (byte *)param_1 + 1;
          bVar9 = *(byte *)param_1;
          bVar6 = 4;
        }
        bVar5 = bVar5 - 4;
        bVar2 = bVar8 << 4;
        bVar8 = bVar8 >> 4 | bVar2;
        if (bVar2 == 0) {
          *(byte *)param_2 = bVar10;
          param_2._0_2_ = (byte *)param_2 + 1;
          bVar10 = *(byte *)param_2;
          bVar5 = 4;
        }
      }
      *(byte *)param_2 = bVar10;
    }
  }
  return;
}


