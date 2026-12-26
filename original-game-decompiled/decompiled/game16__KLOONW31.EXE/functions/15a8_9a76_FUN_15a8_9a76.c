
/* ==== FUN_15a8_9a76 @ 15a8:9a76 ==== 
 * signature: undefined2 __stdcall16far FUN_15a8_9a76(undefined2 param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:9a76-15a8:9bf4
 */

undefined2 __stdcall16far
FUN_15a8_9a76(undefined2 param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  bool bVar14;
  ulong local_1a;
  ulong local_16;
  ulong local_12;
  ulong local_e;
  ulong local_6;
  
  uVar4 = DAT_1628_2af4;
  local_6 = DAT_1628_2af0;
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  iVar8 = (int)param_2 + 3;
  puVar11 = (undefined1 *)param_4;
  uVar12 = (undefined2)((ulong)param_4 >> 0x10);
  if (DAT_1628_2c20 <= DAT_1628_2c1e) {
    local_e = 0;
    local_1a = 0;
    local_16 = 0;
    local_12 = 0;
    uVar5 = DAT_1628_2c20;
    do {
      uVar6 = (uint)((ulong)param_3 >> 0x10);
      pbVar10 = (byte *)((uint)*param_3 * 8 + iVar8);
      local_1a = local_1a + *pbVar10;
      local_16 = local_16 + pbVar10[2];
      local_12 = local_12 + pbVar10[4];
      local_e = (ulong)((int)local_e + 1);
      bVar14 = local_6 < uVar4;
      local_6 = local_6 - uVar4;
      if (bVar14 || local_6 == 0) {
        *puVar11 = (char)(local_1a / local_e);
        puVar11[1] = (char)(local_16 / local_e);
        puVar11[2] = (char)((qword)local_12 / (qword)local_e);
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) {
          return (int)((qword)local_12 / (qword)local_e);
        }
        local_6 = local_6 + 0x10000;
        puVar11 = puVar11 + 3;
        local_e = 0;
        local_1a = 0;
        local_16 = 0;
        local_12 = 0;
      }
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
      param_3 = (byte *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,(byte *)param_3 + 1);
    } while( true );
  }
  iVar7 = DAT_1628_2c1e - 1;
  puVar9 = (undefined1 *)((uint)*param_3 * 8 + iVar8);
  uVar1 = *puVar9;
  uVar2 = puVar9[2];
  uVar3 = puVar9[4];
  do {
    uVar5 = (uint)((ulong)param_3 >> 0x10);
    *puVar11 = uVar1;
    puVar11[1] = uVar2;
    puVar11[2] = uVar3;
    bVar14 = local_6 < uVar4;
    local_6 = local_6 - uVar4;
    if (bVar14 || local_6 == 0) {
      local_6 = local_6 + 0x10000;
      pbVar10 = (byte *)param_3 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      param_3 = (byte *)CONCAT22(uVar5,pbVar10);
      if (iVar7 == 0) {
        return 0;
      }
      iVar7 = iVar7 + -1;
      puVar9 = (undefined1 *)((uint)*pbVar10 * 8 + iVar8);
      uVar1 = *puVar9;
      uVar2 = puVar9[2];
      uVar3 = puVar9[4];
    }
    puVar11 = puVar11 + 3;
  } while( true );
}


