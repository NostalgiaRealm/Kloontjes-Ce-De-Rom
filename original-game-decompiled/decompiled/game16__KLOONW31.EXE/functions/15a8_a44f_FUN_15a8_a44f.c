
/* ==== FUN_15a8_a44f @ 15a8:a44f ==== 
 * signature: undefined __stdcall16far FUN_15a8_a44f(byte param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:a44f-15a8:a56d
 */

void __stdcall16far FUN_15a8_a44f(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  uint uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  
  iVar3 = (int)DAT_1628_2afc;
  uVar15 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
  iVar4 = (int)DAT_1628_2af8;
  if (DAT_1628_2c22 != 0) {
    uVar2 = (ulong)param_3 >> 0x10;
    uVar14 = (undefined2)((ulong)param_2 >> 0x10);
    puVar11 = (undefined1 *)param_4;
    uVar12 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1628_2c22 + 4U >> 1)) {
      bVar6 = param_1 & 4;
      cVar8 = (bVar6 >> 2) + 1;
      bVar6 = *param_3 >> bVar6 | *param_3 << 8 - bVar6;
      iVar7 = DAT_1628_2c22;
      if (DAT_1628_2c22 != 0) {
        while( true ) {
          uVar13 = (uint)((ulong)param_3 >> 0x10);
          uVar5 = CONCAT11(bVar6,bVar6) & 0xff0f;
          if (*(char *)((bVar6 & 0xf) + iVar3) != '\0') {
            uVar5 = CONCAT11((char)(uVar5 >> 8),*(undefined1 *)(ulong)(iVar4 + (bVar6 & 0xf)));
          }
          puVar9 = (undefined1 *)((uVar5 & 0xff) * 8 + (int)param_2 + 3);
          bVar6 = (byte)(uVar5 >> 8);
          *puVar11 = *puVar9;
          puVar1 = puVar11 + 2;
          puVar11[1] = puVar9[2];
          puVar11 = puVar11 + 3;
          *puVar1 = puVar9[4];
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) break;
          bVar6 = bVar6 << 4 | bVar6 >> 4;
          cVar8 = cVar8 + -1;
          if (cVar8 == '\0') {
            pbVar10 = (byte *)param_3 + 1;
            uVar5 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
            uVar5 = uVar5 * 8 | uVar5 >> 0xd;
            param_3 = (byte *)CONCAT22(uVar5,pbVar10);
            bVar6 = *pbVar10;
            cVar8 = '\x02';
            bVar6 = bVar6 << 4 | bVar6 >> 4;
          }
        }
      }
    }
    else {
      bVar6 = param_1 & 4;
      cVar8 = (bVar6 >> 2) + 1;
      bVar6 = *param_3 >> bVar6 | *param_3 << 8 - bVar6;
      iVar7 = DAT_1628_2c22;
      while( true ) {
        uVar5 = CONCAT11(bVar6,bVar6) & 0xff0f;
        if (*(char *)((bVar6 & 0xf) + iVar3) != '\0') {
          uVar5 = CONCAT11((char)(uVar5 >> 8),*(undefined1 *)(ulong)(iVar4 + (bVar6 & 0xf)));
        }
        puVar9 = (undefined1 *)((uVar5 & 0xff) * 8 + (int)param_2 + 3);
        bVar6 = (byte)(uVar5 >> 8);
        *puVar11 = *puVar9;
        puVar1 = puVar11 + 2;
        puVar11[1] = puVar9[2];
        puVar11 = puVar11 + 3;
        *puVar1 = puVar9[4];
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        bVar6 = bVar6 << 4 | bVar6 >> 4;
        cVar8 = cVar8 + -1;
        if (cVar8 == '\0') {
          param_3._0_2_ = (byte *)param_3 + 1;
          cVar8 = '\x02';
          bVar6 = *(byte *)param_3 << 4 | *(byte *)param_3 >> 4;
        }
      }
    }
  }
  return;
}


