
/* ==== FUN_15a8_9809 @ 15a8:9809 ==== 
 * signature: undefined __stdcall16far FUN_15a8_9809(byte param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:9809-15a8:99e4
 */

void __stdcall16far FUN_15a8_9809(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  byte bVar10;
  char cVar12;
  ulong uVar11;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  bool bVar18;
  ulong local_20;
  ulong local_1c;
  ulong local_18;
  ulong local_14;
  ulong local_8;
  
  uVar4 = DAT_1628_2af4;
  local_8 = DAT_1628_2af0;
  uVar17 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2 + 3;
  puVar15 = (undefined1 *)param_4;
  uVar16 = (undefined2)((ulong)param_4 >> 0x10);
  if (DAT_1628_2c20 <= DAT_1628_2c1e) {
    uVar11 = (ulong)CONCAT11(((param_1 & 4) >> 2) + 1,
                             *param_3 >> (param_1 & 4) | *param_3 << 8 - (param_1 & 4));
    local_14 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uVar6 = DAT_1628_2c20;
    do {
      uVar7 = (uint)((ulong)param_3 >> 0x10);
      pbVar14 = (byte *)(((uint)uVar11 & 0xf) * 8 + iVar5);
      cVar12 = (char)(uVar11 >> 8) + -1;
      local_20 = local_20 + *pbVar14;
      local_1c = local_1c + pbVar14[2];
      local_18 = local_18 + pbVar14[4];
      local_14 = (ulong)((int)local_14 + 1);
      bVar18 = local_8 < uVar4;
      local_8 = local_8 - uVar4;
      if (bVar18 || local_8 == 0) {
        *puVar15 = (char)(local_20 / local_14);
        puVar15[1] = (char)(local_1c / local_14);
        puVar15[2] = (char)(local_18 / local_14);
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
          return;
        }
        local_8 = local_8 + 0x10000;
        puVar15 = puVar15 + 3;
        local_14 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
      }
      uVar11 = (ulong)CONCAT11(cVar12,(byte)uVar11 << 4 | (byte)uVar11 >> 4);
      if (cVar12 == '\0') {
        pbVar14 = (byte *)param_3 + 1;
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        param_3 = (byte *)CONCAT22(uVar7,pbVar14);
        bVar8 = *pbVar14;
        uVar11 = (ulong)CONCAT11(2,bVar8 << 4 | bVar8 >> 4);
      }
    } while( true );
  }
  bVar8 = param_1 & 4;
  bVar10 = *param_3 >> bVar8 | *param_3 << 8 - bVar8;
  puVar13 = (undefined1 *)((bVar10 & 0xff0f) * 8 + iVar5);
  uVar1 = *puVar13;
  uVar2 = puVar13[2];
  uVar3 = puVar13[4];
  iVar9 = DAT_1628_2c1e - 1;
  uVar11 = (ulong)CONCAT11(bVar8 >> 2,bVar10 << 4 | bVar10 >> 4);
  do {
    uVar7 = (uint)((ulong)param_3 >> 0x10);
    uVar6 = (uint)uVar11;
    *puVar15 = uVar1;
    puVar15[1] = uVar2;
    puVar15[2] = uVar3;
    bVar18 = local_8 < uVar4;
    local_8 = local_8 - uVar4;
    if (bVar18 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      if (iVar9 == 0) {
        return;
      }
      if ((char)(uVar11 >> 8) == '\0') {
        pbVar14 = (byte *)param_3 + 1;
        uVar6 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        param_3 = (byte *)CONCAT22(uVar6,pbVar14);
        bVar8 = *pbVar14;
        uVar6 = CONCAT11(2,bVar8 << 4 | bVar8 >> 4);
      }
      iVar9 = iVar9 + -1;
      puVar13 = (undefined1 *)((uVar6 & 0xf) * 8 + iVar5);
      uVar1 = *puVar13;
      uVar2 = puVar13[2];
      uVar3 = puVar13[4];
      uVar11 = (ulong)CONCAT11((char)(uVar6 >> 8) + -1,(byte)uVar6 << 4 | (byte)uVar6 >> 4);
    }
    puVar15 = puVar15 + 3;
  } while( true );
}


