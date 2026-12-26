
/* ==== FUN_15a8_9ec3 @ 15a8:9ec3 ==== 
 * signature: undefined2 __stdcall16far FUN_15a8_9ec3(void)
 * body: 15a8:9ec3-15a8:a00d
 */

undefined2 __stdcall16far FUN_15a8_9ec3(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  byte *in_stack_0000000a;
  byte *in_stack_0000000e;
  ulong local_1a;
  ulong local_16;
  ulong local_12;
  ulong local_e;
  ulong local_6;
  
  uVar4 = DAT_1628_2af4;
  local_6 = DAT_1628_2af0;
  pbVar10 = (byte *)in_stack_0000000e;
  uVar11 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  pbVar9 = (byte *)in_stack_0000000a;
  uVar5 = (uint)((ulong)in_stack_0000000a >> 0x10);
  if (DAT_1628_2c20 <= DAT_1628_2c1e) {
    local_e = 0;
    local_1a = 0;
    local_16 = 0;
    local_12 = 0;
    uVar7 = DAT_1628_2c20;
    do {
      local_12 = local_12 + *pbVar9;
      local_16 = local_16 + pbVar9[1];
      local_1a = local_1a + pbVar9[2];
      local_e = (ulong)((int)local_e + 1);
      bVar12 = local_6 < uVar4;
      local_6 = local_6 - uVar4;
      if (bVar12 || local_6 == 0) {
        *pbVar10 = (byte)(local_1a / local_e);
        pbVar10[1] = (byte)(local_16 / local_e);
        pbVar10[2] = (byte)((qword)local_12 / (qword)local_e);
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) {
          return (int)((qword)local_12 / (qword)local_e);
        }
        local_6 = local_6 + 0x10000;
        pbVar10 = pbVar10 + 3;
        local_e = 0;
        local_1a = 0;
        local_16 = 0;
        local_12 = 0;
      }
      bVar12 = (byte *)0xfffc < pbVar9;
      pbVar9 = pbVar9 + 3;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar12;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
    } while( true );
  }
  bVar1 = *in_stack_0000000a;
  bVar2 = pbVar9[1];
  bVar3 = pbVar9[2];
  iVar6 = DAT_1628_2c1e - 1;
  do {
    *pbVar10 = bVar3;
    pbVar10[1] = bVar2;
    pbVar10[2] = bVar1;
    bVar12 = local_6 < uVar4;
    local_6 = local_6 - uVar4;
    pbVar8 = pbVar9;
    if (bVar12 || local_6 == 0) {
      local_6 = local_6 + 0x10000;
      pbVar8 = pbVar9 + 3;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((byte *)0xfffc < pbVar9);
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      if (iVar6 == 0) {
        return 0;
      }
      bVar1 = *pbVar8;
      bVar2 = pbVar9[4];
      bVar3 = pbVar9[5];
      iVar6 = iVar6 + -1;
    }
    pbVar10 = pbVar10 + 3;
    pbVar9 = pbVar8;
  } while( true );
}


