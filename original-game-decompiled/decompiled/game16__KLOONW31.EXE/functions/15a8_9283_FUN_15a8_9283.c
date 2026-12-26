
/* ==== FUN_15a8_9283 @ 15a8:9283 ==== 
 * signature: undefined __stdcall16far FUN_15a8_9283(byte param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:9283-15a8:9453
 */

void __stdcall16far FUN_15a8_9283(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  char cVar11;
  ulong uVar10;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  bool bVar17;
  ulong local_20;
  ulong local_1c;
  ulong local_18;
  ulong local_14;
  ulong local_8;
  
  uVar4 = DAT_1628_2af4;
  local_8 = DAT_1628_2af0;
  uVar16 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2 + 3;
  puVar14 = (undefined1 *)param_4;
  uVar15 = (undefined2)((ulong)param_4 >> 0x10);
  if (DAT_1628_2c20 <= DAT_1628_2c1e) {
    uVar10 = (ulong)CONCAT11((param_1 & 7) + 1,
                             *param_3 >> (param_1 & 7) | *param_3 << 8 - (param_1 & 7));
    local_14 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uVar6 = DAT_1628_2c20;
    do {
      uVar7 = (uint)((ulong)param_3 >> 0x10);
      pbVar13 = (byte *)(((uint)uVar10 & 1) * 8 + iVar5);
      cVar11 = (char)(uVar10 >> 8) + -1;
      local_20 = local_20 + *pbVar13;
      local_1c = local_1c + pbVar13[2];
      local_18 = local_18 + pbVar13[4];
      local_14 = (ulong)((int)local_14 + 1);
      bVar17 = local_8 < uVar4;
      local_8 = local_8 - uVar4;
      if (bVar17 || local_8 == 0) {
        *puVar14 = (char)(local_20 / local_14);
        puVar14[1] = (char)(local_1c / local_14);
        puVar14[2] = (char)(local_18 / local_14);
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
          return;
        }
        local_8 = local_8 + 0x10000;
        puVar14 = puVar14 + 3;
        local_14 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
      }
      uVar10 = (ulong)CONCAT11(cVar11,(char)uVar10 << 1 | (char)uVar10 < '\0');
      if (cVar11 == '\0') {
        pbVar13 = (byte *)param_3 + 1;
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        param_3 = (byte *)CONCAT22(uVar7,pbVar13);
        bVar9 = *pbVar13;
        uVar10 = (ulong)CONCAT11(8,bVar9 << 1 | (char)bVar9 < '\0');
      }
    } while( true );
  }
  bVar9 = *param_3 >> (param_1 & 7) | *param_3 << 8 - (param_1 & 7);
  puVar12 = (undefined1 *)((bVar9 & 0xff01) * 8 + iVar5);
  uVar1 = *puVar12;
  uVar2 = puVar12[2];
  uVar3 = puVar12[4];
  iVar8 = DAT_1628_2c1e - 1;
  uVar10 = (ulong)(CONCAT11(param_1,bVar9 << 1 | (char)bVar9 < '\0') & 0x7ff);
  do {
    uVar7 = (uint)((ulong)param_3 >> 0x10);
    uVar6 = (uint)uVar10;
    *puVar14 = uVar1;
    puVar14[1] = uVar2;
    puVar14[2] = uVar3;
    bVar17 = local_8 < uVar4;
    local_8 = local_8 - uVar4;
    if (bVar17 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      if (iVar8 == 0) {
        return;
      }
      if ((char)(uVar10 >> 8) == '\0') {
        pbVar13 = (byte *)param_3 + 1;
        uVar6 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        param_3 = (byte *)CONCAT22(uVar6,pbVar13);
        bVar9 = *pbVar13;
        uVar6 = CONCAT11(8,bVar9 << 1 | (char)bVar9 < '\0');
      }
      iVar8 = iVar8 + -1;
      puVar12 = (undefined1 *)((uVar6 & 1) * 8 + iVar5);
      uVar1 = *puVar12;
      uVar2 = puVar12[2];
      uVar3 = puVar12[4];
      uVar10 = (ulong)CONCAT11((char)(uVar6 >> 8) + -1,(char)uVar6 << 1 | (char)uVar6 < '\0');
    }
    puVar14 = puVar14 + 3;
  } while( true );
}


