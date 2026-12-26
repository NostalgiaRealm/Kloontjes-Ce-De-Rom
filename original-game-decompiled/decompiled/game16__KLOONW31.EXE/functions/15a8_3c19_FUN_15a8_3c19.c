
/* ==== FUN_15a8_3c19 @ 15a8:3c19 ==== 
 * signature: undefined __stdcall16far FUN_15a8_3c19(byte * param_1, byte * param_2)
 * body: 15a8:3c19-15a8:3ce5
 */

void __stdcall16far FUN_15a8_3c19(byte *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 uVar9;
  
  bVar2 = DAT_1628_2c55;
  iVar1 = (int)DAT_1628_2afc;
  uVar9 = (undefined2)((ulong)DAT_1628_2af8 >> 0x10);
  iVar4 = (int)DAT_1628_2af8;
  if (DAT_1628_2c22 != 0) {
    uVar7 = DAT_1628_2c22;
    if ((!CARRY2((uint)(byte *)param_1,DAT_1628_2c22)) &&
       (!CARRY2((uint)(byte *)param_2,DAT_1628_2c22))) goto LAB_15a8_3c61;
    bVar8 = ~DAT_1628_2c55;
    while( true ) {
      uVar6 = (uint)((ulong)param_2 >> 0x10);
      uVar5 = (uint)((ulong)param_1 >> 0x10);
      if (*(char *)(iVar1 + (uint)*param_1) == '\0') break;
      bVar3 = ~*(byte *)(ulong)(iVar4 + (uint)*param_1);
      if (bVar3 != bVar8) {
        *param_2 = bVar3;
      }
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) {
        return;
      }
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
      param_1 = (byte *)CONCAT22(uVar5 * 8 | uVar5 >> 0xd,(byte *)param_1 + 1);
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
      param_2 = (byte *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,(byte *)param_2 + 1);
    }
    while( true ) {
      if (uVar7 - 1 == 0) break;
      param_1 = (byte *)CONCAT22((int)((ulong)param_1 >> 0x10),(byte *)param_1 + 1);
      param_2 = (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + 1);
      uVar7 = uVar7 - 1;
LAB_15a8_3c61:
      if ((*(char *)(iVar1 + (uint)*param_1) != '\0') &&
         (bVar8 = ~*(byte *)(ulong)(iVar4 + (uint)*param_1), bVar8 != (byte)~bVar2)) {
        *param_2 = bVar8;
      }
    }
  }
  return;
}


