
/* ==== FUN_15a8_2fc6 @ 15a8:2fc6 ==== 
 * signature: undefined __stdcall16far FUN_15a8_2fc6(byte * param_1, byte * param_2)
 * body: 15a8:2fc6-15a8:311a
 */

void __stdcall16far FUN_15a8_2fc6(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  bool bVar15;
  byte *local_6;
  int local_4;
  
  if (DAT_1628_2c22 != 0) {
    local_4 = DAT_1628_2c22;
    uVar2 = DAT_1628_2c22 + 4U >> 1;
    uVar4 = (uint)((ulong)DAT_1628_2b08 >> 0x10);
    bVar10 = DAT_1628_2c59;
    if (((!CARRY2((uint)(byte *)param_1,uVar2)) && (!CARRY2((uint)(byte *)param_2,uVar2))) &&
       (!CARRY2((uint)(byte *)DAT_1628_2b08,DAT_1628_2c22 + 0xeU >> 3))) {
      local_6 = (byte *)DAT_1628_2b08;
      bVar7 = '\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7);
      bVar8 = ~bVar7;
      bVar5 = *param_1;
      bVar6 = *param_2;
      bVar9 = *DAT_1628_2b08;
      goto LAB_15a8_3038;
    }
    bVar7 = '\x0f' << (DAT_1628_2c5b & 7) | 0xfU >> 8 - (DAT_1628_2c5b & 7);
    bVar8 = ~bVar7;
    bVar5 = *param_1;
    bVar6 = *param_2;
    bVar9 = *DAT_1628_2b08;
    local_6 = (byte *)DAT_1628_2b08;
    while( true ) {
      uVar2 = (uint)((ulong)param_2 >> 0x10);
      uVar3 = (uint)((ulong)param_1 >> 0x10);
      if ((bVar10 & bVar9) == 0) break;
      bVar6 = bVar6 & bVar8 | bVar5 & bVar7;
      local_4 = local_4 + -1;
      if (local_4 == 0) {
        *param_2 = bVar6;
        return;
      }
      bVar7 = bVar7 >> 4 | bVar7 << 4;
      bVar1 = bVar8 << 4;
      bVar8 = bVar8 >> 4 | bVar1;
      if (bVar1 == 0) {
        pbVar11 = (byte *)param_1 + 1;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        param_1 = (byte *)CONCAT22(uVar3,pbVar11);
        bVar5 = *pbVar11;
        *param_2 = bVar6;
        pbVar11 = (byte *)param_2 + 1;
        uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
        uVar2 = uVar2 * 8 | uVar2 >> 0xd;
        param_2 = (byte *)CONCAT22(uVar2,pbVar11);
        bVar6 = *pbVar11;
      }
      bVar15 = (bool)(bVar10 & 1);
      bVar10 = bVar10 >> 1 | bVar10 << 7;
      if (bVar15) {
        bVar15 = (byte *)0xfffe < local_6;
        local_6 = local_6 + 1;
        uVar2 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar15;
        uVar4 = uVar2 * 8 | uVar2 >> 0xd;
        bVar9 = *local_6;
      }
    }
    while( true ) {
      uVar14 = (undefined2)((ulong)param_1 >> 0x10);
      pbVar11 = (byte *)param_1;
      uVar13 = (undefined2)((ulong)param_2 >> 0x10);
      pbVar12 = (byte *)param_2;
      local_4 = local_4 + -1;
      if (local_4 == 0) break;
      bVar7 = bVar7 >> 4 | bVar7 << 4;
      bVar1 = bVar8 << 4;
      bVar8 = bVar8 >> 4 | bVar1;
      if (bVar1 == 0) {
        pbVar11 = pbVar11 + 1;
        bVar5 = *pbVar11;
        *param_2 = bVar6;
        pbVar12 = pbVar12 + 1;
        bVar6 = *pbVar12;
      }
      bVar15 = (bool)(bVar10 & 1);
      bVar10 = bVar10 >> 1 | bVar10 << 7;
      param_2 = (byte *)CONCAT22(uVar13,pbVar12);
      param_1 = (byte *)CONCAT22(uVar14,pbVar11);
      if (bVar15) {
        local_6 = local_6 + 1;
        bVar9 = *local_6;
        param_2 = (byte *)CONCAT22(uVar13,pbVar12);
        param_1 = (byte *)CONCAT22(uVar14,pbVar11);
      }
LAB_15a8_3038:
      if ((bVar10 & bVar9) != 0) {
        bVar6 = bVar6 & bVar8 | bVar5 & bVar7;
      }
    }
    *param_2 = bVar6;
  }
  return;
}


