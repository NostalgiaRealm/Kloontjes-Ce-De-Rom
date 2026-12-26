
/* ==== FUN_15a8_971b @ 15a8:971b ==== 
 * signature: undefined __stdcall16far FUN_15a8_971b(byte param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:971b-15a8:9808
 */

void __stdcall16far FUN_15a8_971b(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  if (DAT_1628_2c22 != 0) {
    uVar2 = (ulong)param_3 >> 0x10;
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    puVar9 = (undefined1 *)param_4;
    uVar10 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1628_2c22 + 4U >> 1)) {
      bVar4 = param_1 & 4;
      cVar6 = (bVar4 >> 2) + 1;
      bVar4 = *param_3 >> bVar4 | *param_3 << 8 - bVar4;
      iVar5 = DAT_1628_2c22;
      if (DAT_1628_2c22 != 0) {
        while( true ) {
          uVar3 = (uint)((ulong)param_3 >> 0x10);
          puVar7 = (undefined1 *)((bVar4 & 0xf) * 8 + (int)param_2 + 3);
          *puVar9 = *puVar7;
          puVar1 = puVar9 + 2;
          puVar9[1] = puVar7[2];
          puVar9 = puVar9 + 3;
          *puVar1 = puVar7[4];
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) break;
          bVar4 = bVar4 << 4 | bVar4 >> 4;
          cVar6 = cVar6 + -1;
          if (cVar6 == '\0') {
            pbVar8 = (byte *)param_3 + 1;
            uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
            uVar3 = uVar3 * 8 | uVar3 >> 0xd;
            param_3 = (byte *)CONCAT22(uVar3,pbVar8);
            bVar4 = *pbVar8;
            cVar6 = '\x02';
            bVar4 = bVar4 << 4 | bVar4 >> 4;
          }
        }
      }
    }
    else {
      bVar4 = param_1 & 4;
      cVar6 = (bVar4 >> 2) + 1;
      bVar4 = *param_3 >> bVar4 | *param_3 << 8 - bVar4;
      iVar5 = DAT_1628_2c22;
      while( true ) {
        puVar7 = (undefined1 *)((bVar4 & 0xf) * 8 + (int)param_2 + 3);
        *puVar9 = *puVar7;
        puVar1 = puVar9 + 2;
        puVar9[1] = puVar7[2];
        puVar9 = puVar9 + 3;
        *puVar1 = puVar7[4];
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        bVar4 = bVar4 << 4 | bVar4 >> 4;
        cVar6 = cVar6 + -1;
        if (cVar6 == '\0') {
          param_3._0_2_ = (byte *)param_3 + 1;
          cVar6 = '\x02';
          bVar4 = *(byte *)param_3 << 4 | *(byte *)param_3 >> 4;
        }
      }
    }
  }
  return;
}


