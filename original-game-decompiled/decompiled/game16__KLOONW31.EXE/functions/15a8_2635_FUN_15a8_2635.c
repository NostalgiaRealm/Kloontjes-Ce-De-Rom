
/* ==== FUN_15a8_2635 @ 15a8:2635 ==== 
 * signature: undefined __stdcall16far FUN_15a8_2635(byte * param_1, byte * param_2)
 * body: 15a8:2635-15a8:2784
 */

void __stdcall16far FUN_15a8_2635(byte *param_1,byte *param_2)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte *pbVar12;
  undefined2 uVar13;
  uint uVar14;
  uint uVar15;
  undefined2 uVar16;
  int local_4;
  
  iVar2 = (int)DAT_1628_2afc;
  uVar16 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
  iVar4 = (int)DAT_1628_2af8;
  local_4 = DAT_1628_2c22;
  if (DAT_1628_2c22 != 0) {
    uVar5 = DAT_1628_2c22 + 4U >> 1;
    uVar1 = (ulong)param_1 >> 0x10;
    uVar13 = (undefined2)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar5)) || (CARRY2((uint)(byte *)param_2,uVar5))) {
      bVar8 = '\x0f' << (DAT_1628_2c5a & 7) | 0xfU >> 8 - (DAT_1628_2c5a & 7);
      bVar9 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar10 = *param_1;
      bVar11 = *param_2;
      bVar6 = DAT_1628_2c5b;
      bVar7 = DAT_1628_2c5a;
      while( true ) {
        uVar14 = (uint)((ulong)param_2 >> 0x10);
        uVar15 = (uint)((ulong)param_1 >> 0x10);
        bVar3 = bVar10 >> (bVar7 & 7) | bVar10 << 8 - (bVar7 & 7);
        uVar5 = bVar3 & 0xff0f;
        if (*(char *)(iVar2 + uVar5) != '\0') {
          uVar5 = (uint)*(byte *)(ulong)(iVar4 + (bVar3 & 0xf));
        }
        bVar3 = ~(byte)uVar5 & 0xf;
        bVar11 = bVar11 & bVar9 | bVar3 << (bVar6 & 7) | bVar3 >> 8 - (bVar6 & 7);
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar7 = bVar7 - 4;
        bVar3 = bVar8 << 4;
        bVar8 = bVar8 >> 4 | bVar3;
        if (bVar3 != 0) {
          pbVar12 = (byte *)param_1 + 1;
          uVar5 = (uVar15 >> 3 | uVar15 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
          param_1 = (byte *)CONCAT22(uVar5,pbVar12);
          bVar10 = *pbVar12;
          bVar7 = 4;
        }
        bVar6 = bVar6 - 4;
        bVar3 = bVar9 << 4;
        bVar9 = bVar9 >> 4 | bVar3;
        if (bVar3 == 0) {
          *param_2 = bVar11;
          pbVar12 = (byte *)param_2 + 1;
          uVar5 = (uVar14 >> 3 | uVar14 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
          param_2 = (byte *)CONCAT22(uVar5,pbVar12);
          bVar11 = *pbVar12;
          bVar6 = 4;
        }
      }
      *param_2 = bVar11;
    }
    else {
      bVar8 = '\x0f' << (DAT_1628_2c5a & 7) | 0xfU >> 8 - (DAT_1628_2c5a & 7);
      bVar9 = ~('\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7));
      bVar10 = *param_1;
      bVar11 = *param_2;
      bVar6 = DAT_1628_2c5b;
      bVar7 = DAT_1628_2c5a;
      while( true ) {
        bVar3 = bVar10 >> (bVar7 & 7) | bVar10 << 8 - (bVar7 & 7);
        uVar5 = bVar3 & 0xff0f;
        if (*(char *)(iVar2 + uVar5) != '\0') {
          uVar5 = (uint)*(byte *)(ulong)(iVar4 + (bVar3 & 0xf));
        }
        bVar3 = ~(byte)uVar5 & 0xf;
        bVar11 = bVar11 & bVar9 | bVar3 << (bVar6 & 7) | bVar3 >> 8 - (bVar6 & 7);
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar7 = bVar7 - 4;
        bVar3 = bVar8 << 4;
        bVar8 = bVar8 >> 4 | bVar3;
        if (bVar3 != 0) {
          param_1._0_2_ = (byte *)param_1 + 1;
          bVar10 = *(byte *)param_1;
          bVar7 = 4;
        }
        bVar6 = bVar6 - 4;
        bVar3 = bVar9 << 4;
        bVar9 = bVar9 >> 4 | bVar3;
        if (bVar3 == 0) {
          *(byte *)param_2 = bVar11;
          param_2._0_2_ = (byte *)param_2 + 1;
          bVar11 = *(byte *)param_2;
          bVar6 = 4;
        }
      }
      *(byte *)param_2 = bVar11;
    }
  }
  return;
}


