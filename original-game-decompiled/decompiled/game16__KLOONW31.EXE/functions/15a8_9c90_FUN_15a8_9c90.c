
/* ==== FUN_15a8_9c90 @ 15a8:9c90 ==== 
 * signature: undefined2 __stdcall16far FUN_15a8_9c90(void)
 * body: 15a8:9c90-15a8:9e48
 */

undefined2 __stdcall16far FUN_15a8_9c90(void)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte *pbVar11;
  undefined2 uVar12;
  bool bVar13;
  uint *in_stack_0000000a;
  byte *in_stack_0000000e;
  ulong local_1a;
  ulong local_16;
  ulong local_12;
  ulong local_e;
  ulong local_6;
  
  uVar1 = DAT_1628_2af4;
  local_6 = DAT_1628_2af0;
  pbVar11 = (byte *)in_stack_0000000e;
  uVar12 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  puVar10 = (uint *)in_stack_0000000a;
  uVar6 = (uint)((ulong)in_stack_0000000a >> 0x10);
  if (DAT_1628_2c20 <= DAT_1628_2c1e) {
    local_e = 0;
    local_1a = 0;
    local_16 = 0;
    local_12 = 0;
    uVar8 = DAT_1628_2c20;
    do {
      uVar5 = *puVar10;
      uVar9 = uVar5 << 3 | uVar5 >> 0xd;
      bVar4 = (byte)uVar9;
      local_12 = local_12 + (byte)(bVar4 & 0xf8 | bVar4 >> 5);
      uVar5 = (uVar5 & 0x1fff) >> 2;
      bVar4 = (byte)uVar5;
      local_16 = local_16 + (byte)(bVar4 & 0xf8 | bVar4 >> 5);
      bVar4 = (byte)((uVar5 | uVar9 << 0xb) >> 5);
      local_1a = local_1a + (byte)(bVar4 & 0xf8 | bVar4 >> 5);
      local_e = (ulong)((int)local_e + 1);
      bVar13 = local_6 < uVar1;
      local_6 = local_6 - uVar1;
      if (bVar13 || local_6 == 0) {
        *pbVar11 = (byte)(local_1a / local_e);
        pbVar11[1] = (byte)(local_16 / local_e);
        pbVar11[2] = (byte)((qword)local_12 / (qword)local_e);
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          return (int)((qword)local_12 / (qword)local_e);
        }
        local_6 = local_6 + 0x10000;
        pbVar11 = pbVar11 + 3;
        local_e = 0;
        local_1a = 0;
        local_16 = 0;
        local_12 = 0;
      }
      bVar13 = (uint *)0xfffd < puVar10;
      puVar10 = puVar10 + 1;
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar13;
      uVar6 = uVar6 * 8 | uVar6 >> 0xd;
    } while( true );
  }
  uVar8 = *in_stack_0000000a;
  uVar9 = uVar8 << 3 | uVar8 >> 0xd;
  bVar4 = (byte)uVar9;
  uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
  bVar2 = (byte)uVar5 | (byte)(uVar5 >> 8);
  uVar8 = (uVar8 & 0x1fff) >> 2;
  bVar4 = (byte)uVar8;
  uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
  bVar3 = (byte)uVar5 | (byte)(uVar5 >> 8);
  bVar4 = (byte)((uVar8 | uVar9 << 0xb) >> 5);
  uVar8 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
  bVar4 = (byte)uVar8 | (byte)(uVar8 >> 8);
  iVar7 = DAT_1628_2c1e - 1;
  do {
    *pbVar11 = bVar4;
    pbVar11[1] = bVar3;
    pbVar11[2] = bVar2;
    bVar13 = local_6 < uVar1;
    local_6 = local_6 - uVar1;
    if (bVar13 || local_6 == 0) {
      local_6 = local_6 + 0x10000;
      bVar13 = (uint *)0xfffd < puVar10;
      puVar10 = puVar10 + 1;
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar13;
      uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      if (iVar7 == 0) {
        return 0;
      }
      uVar8 = *puVar10;
      uVar9 = uVar8 << 3 | uVar8 >> 0xd;
      bVar4 = (byte)uVar9;
      uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
      bVar2 = (byte)uVar5 | (byte)(uVar5 >> 8);
      uVar8 = (uVar8 & 0x1fff) >> 2;
      bVar4 = (byte)uVar8;
      uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
      bVar3 = (byte)uVar5 | (byte)(uVar5 >> 8);
      bVar4 = (byte)((uVar8 | uVar9 << 0xb) >> 5);
      uVar8 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
      bVar4 = (byte)uVar8 | (byte)(uVar8 >> 8);
      iVar7 = iVar7 + -1;
    }
    pbVar11 = pbVar11 + 3;
  } while( true );
}


