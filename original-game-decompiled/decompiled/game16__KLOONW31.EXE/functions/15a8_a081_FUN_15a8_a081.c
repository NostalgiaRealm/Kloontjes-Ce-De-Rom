
/* ==== FUN_15a8_a081 @ 15a8:a081 ==== 
 * signature: undefined2 __stdcall16far FUN_15a8_a081(void)
 * body: 15a8:a081-15a8:a1da
 */

undefined2 __stdcall16far FUN_15a8_a081(void)

{
  ulong uVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong *puVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  bool bVar11;
  ulong *in_stack_0000000a;
  undefined1 *in_stack_0000000e;
  ulong local_1a;
  ulong local_16;
  ulong local_12;
  ulong local_e;
  ulong local_6;
  
  uVar3 = DAT_1628_2af4;
  local_6 = DAT_1628_2af0;
  puVar9 = (undefined1 *)in_stack_0000000e;
  uVar10 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  puVar8 = (ulong *)in_stack_0000000a;
  uVar5 = (uint)((ulong)in_stack_0000000a >> 0x10);
  if (DAT_1628_2c20 <= DAT_1628_2c1e) {
    local_e = 0;
    local_1a = 0;
    local_16 = 0;
    local_12 = 0;
    uVar7 = DAT_1628_2c20;
    do {
      uVar1 = *puVar8;
      local_12 = local_12 + (uVar1 & 0xff);
      local_16 = local_16 + (uVar1 >> 8 & 0xff);
      local_1a = local_1a + (uVar1 >> 0x10 & 0xff);
      local_e = (ulong)((int)local_e + 1);
      bVar11 = local_6 < uVar3;
      local_6 = local_6 - uVar3;
      if (bVar11 || local_6 == 0) {
        *puVar9 = (char)(local_1a / local_e);
        puVar9[1] = (char)(local_16 / local_e);
        puVar9[2] = (char)((qword)local_12 / (qword)local_e);
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) {
          return (int)((qword)local_12 / (qword)local_e);
        }
        local_6 = local_6 + 0x10000;
        puVar9 = puVar9 + 3;
        local_e = 0;
        local_1a = 0;
        local_16 = 0;
        local_12 = 0;
      }
      bVar11 = (ulong *)0xfffb < puVar8;
      puVar8 = puVar8 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar11;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
    } while( true );
  }
  uVar1 = *in_stack_0000000a;
  local_12 = uVar1 & 0xff;
  uVar4 = (undefined1)(uVar1 >> 8);
  uVar2 = (undefined1)(uVar1 >> 0x10);
  iVar6 = DAT_1628_2c1e - 1;
  do {
    *puVar9 = uVar2;
    puVar9[1] = uVar4;
    puVar9[2] = (undefined1)local_12;
    bVar11 = local_6 < uVar3;
    local_6 = local_6 - uVar3;
    if (bVar11 || local_6 == 0) {
      local_6 = local_6 + 0x10000;
      bVar11 = (ulong *)0xfffb < puVar8;
      puVar8 = puVar8 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar11;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      if (iVar6 == 0) {
        return 0;
      }
      uVar1 = *puVar8;
      local_12 = uVar1 & 0xff;
      uVar4 = (undefined1)(uVar1 >> 8);
      uVar2 = (undefined1)(uVar1 >> 0x10);
      iVar6 = iVar6 + -1;
    }
    puVar9 = puVar9 + 3;
  } while( true );
}


