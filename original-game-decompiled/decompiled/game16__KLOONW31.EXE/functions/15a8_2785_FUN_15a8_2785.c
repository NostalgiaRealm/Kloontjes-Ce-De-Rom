
/* ==== FUN_15a8_2785 @ 15a8:2785 ==== 
 * signature: undefined __stdcall16far FUN_15a8_2785(byte * param_1, byte * param_2)
 * body: 15a8:2785-15a8:28ec
 */

void __stdcall16far FUN_15a8_2785(byte *param_1,byte *param_2)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte *pbVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int local_4;
  
  iVar2 = (int)DAT_1628_2afc;
  uVar15 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
  iVar4 = (int)DAT_1628_2af8;
  local_4 = DAT_1628_2c22;
  if (DAT_1628_2c22 != 0) {
    uVar5 = DAT_1628_2c22 + 4U >> 1;
    uVar1 = (ulong)param_1 >> 0x10;
    uVar14 = (undefined2)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar5)) || (CARRY2((uint)(byte *)param_2,uVar5))) {
      bVar7 = DAT_1628_2c5a & 7;
      bVar9 = ~('\x0f' << bVar7 | 0xfU >> 8 - bVar7);
      bVar8 = DAT_1628_2c5b & 7;
      bVar10 = ~('\x0f' << bVar8 | 0xfU >> 8 - bVar8);
      bVar11 = *param_1;
      bVar12 = *param_2;
      while( true ) {
        uVar5 = (uint)((ulong)param_2 >> 0x10);
        uVar6 = (uint)((ulong)param_1 >> 0x10);
        bVar3 = bVar11 >> (bVar7 & 7) | bVar11 << 8 - (bVar7 & 7);
        if (*(char *)(iVar2 + (bVar3 & 0xff0f)) != '\0') {
          bVar3 = ~*(byte *)(ulong)(iVar4 + (bVar3 & 0xf)) & 0xf;
          bVar12 = bVar12 & bVar10 | bVar3 << (bVar8 & 7) | bVar3 >> 8 - (bVar8 & 7);
        }
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar7 = bVar7 - 4;
        bVar3 = bVar9 << 4;
        bVar9 = bVar9 >> 4 | bVar3;
        if (bVar3 == 0) {
          pbVar13 = (byte *)param_1 + 1;
          uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
          uVar6 = uVar6 * 8 | uVar6 >> 0xd;
          param_1 = (byte *)CONCAT22(uVar6,pbVar13);
          bVar11 = *pbVar13;
          bVar7 = 4;
        }
        bVar8 = bVar8 - 4;
        bVar3 = bVar10 << 4;
        bVar10 = bVar10 >> 4 | bVar3;
        if (bVar3 == 0) {
          *param_2 = bVar12;
          pbVar13 = (byte *)param_2 + 1;
          uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
          param_2 = (byte *)CONCAT22(uVar5,pbVar13);
          bVar12 = *pbVar13;
          bVar8 = 4;
        }
      }
      *param_2 = bVar12;
    }
    else {
      bVar7 = DAT_1628_2c5a & 7;
      bVar9 = ~('\x0f' << bVar7 | 0xfU >> 8 - bVar7);
      bVar8 = DAT_1628_2c5b & 7;
      bVar10 = ~('\x0f' << bVar8 | 0xfU >> 8 - bVar8);
      bVar11 = *param_1;
      bVar12 = *param_2;
      while( true ) {
        bVar3 = bVar11 >> (bVar7 & 7) | bVar11 << 8 - (bVar7 & 7);
        if (*(char *)(iVar2 + (bVar3 & 0xff0f)) != '\0') {
          bVar3 = ~*(byte *)(ulong)(iVar4 + (bVar3 & 0xf)) & 0xf;
          bVar12 = bVar12 & bVar10 | bVar3 << (bVar8 & 7) | bVar3 >> 8 - (bVar8 & 7);
        }
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar7 = bVar7 - 4;
        bVar3 = bVar9 << 4;
        bVar9 = bVar9 >> 4 | bVar3;
        if (bVar3 == 0) {
          param_1._0_2_ = (byte *)param_1 + 1;
          bVar11 = *(byte *)param_1;
          bVar7 = 4;
        }
        bVar8 = bVar8 - 4;
        bVar3 = bVar10 << 4;
        bVar10 = bVar10 >> 4 | bVar3;
        if (bVar3 == 0) {
          *(byte *)param_2 = bVar12;
          param_2._0_2_ = (byte *)param_2 + 1;
          bVar12 = *(byte *)param_2;
          bVar8 = 4;
        }
      }
      *(byte *)param_2 = bVar12;
    }
  }
  return;
}


