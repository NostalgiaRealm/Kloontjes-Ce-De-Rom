
/* ==== FUN_15a8_a58e @ 15a8:a58e ==== 
 * signature: undefined __stdcall16far FUN_15a8_a58e(undefined2 param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:a58e-15a8:a655
 */

void __stdcall16far
FUN_15a8_a58e(undefined2 param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  iVar3 = (int)DAT_1628_2afc;
  uVar12 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
  iVar5 = (int)DAT_1628_2af8;
  if (DAT_1628_2c22 != 0) {
    uVar2 = (ulong)param_3 >> 0x10;
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    puVar9 = (undefined1 *)param_4;
    uVar10 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1628_2c22)) {
      uVar7 = DAT_1628_2c22;
      while( true ) {
        uVar6 = (uint)((ulong)param_3 >> 0x10);
        bVar4 = *param_3;
        if (*(char *)((uint)bVar4 + iVar3) != '\0') {
          bVar4 = *(byte *)(ulong)(iVar5 + (uint)bVar4);
        }
        puVar8 = (undefined1 *)((uint)bVar4 * 8 + (int)param_2 + 3);
        *puVar9 = *puVar8;
        puVar1 = puVar9 + 2;
        puVar9[1] = puVar8[2];
        puVar9 = puVar9 + 3;
        *puVar1 = puVar8[4];
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) break;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        param_3 = (byte *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,(byte *)param_3 + 1);
      }
    }
    else {
      uVar7 = DAT_1628_2c22;
      do {
        bVar4 = *(byte *)param_3;
        if (*(char *)((uint)bVar4 + iVar3) != '\0') {
          bVar4 = *(byte *)(ulong)(iVar5 + (uint)bVar4);
        }
        puVar8 = (undefined1 *)((uint)bVar4 * 8 + (int)param_2 + 3);
        *puVar9 = *puVar8;
        puVar1 = puVar9 + 2;
        puVar9[1] = puVar8[2];
        puVar9 = puVar9 + 3;
        *puVar1 = puVar8[4];
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  return;
}


