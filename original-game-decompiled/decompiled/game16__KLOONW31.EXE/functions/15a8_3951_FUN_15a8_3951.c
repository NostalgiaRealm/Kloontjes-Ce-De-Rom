
/* ==== FUN_15a8_3951 @ 15a8:3951 ==== 
 * signature: undefined __stdcall16far FUN_15a8_3951(byte * param_1, byte * param_2)
 * body: 15a8:3951-15a8:3a02
 */

void __stdcall16far FUN_15a8_3951(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  
  iVar4 = (int)DAT_1628_2afc;
  uVar9 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
  iVar5 = (int)DAT_1628_2af8;
  if (DAT_1628_2c22 != 0) {
    uVar2 = (ulong)param_1 >> 0x10;
    uVar3 = (ulong)param_2 >> 0x10;
    uVar8 = DAT_1628_2c22;
    if ((CARRY2((uint)(byte *)param_1,DAT_1628_2c22)) ||
       (CARRY2((uint)(byte *)param_2,DAT_1628_2c22))) {
      while( true ) {
        uVar7 = (uint)((ulong)param_2 >> 0x10);
        uVar6 = (uint)((ulong)param_1 >> 0x10);
        if (*(char *)(iVar4 + (uint)*param_1) != '\0') {
          *param_2 = ~*(byte *)(ulong)(iVar5 + (uint)*param_1);
        }
        if (uVar8 - 1 == 0) break;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
        param_1 = (byte *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,(byte *)param_1 + 1);
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
        param_2 = (byte *)CONCAT22(uVar7 * 8 | uVar7 >> 0xd,(byte *)param_2 + 1);
        uVar8 = uVar8 - 1;
      }
    }
    else {
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        pbVar1 = (byte *)param_1;
        param_1._0_2_ = (byte *)param_1 + 1;
        if (*(char *)(iVar4 + (uint)*pbVar1) != '\0') {
          *(byte *)param_2 = ~*(byte *)(ulong)(iVar5 + (uint)*pbVar1);
        }
        param_2._0_2_ = (byte *)param_2 + 1;
      }
    }
  }
  return;
}


