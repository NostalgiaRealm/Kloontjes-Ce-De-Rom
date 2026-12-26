
/* ==== FUN_15a8_3806 @ 15a8:3806 ==== 
 * signature: undefined __stdcall16far FUN_15a8_3806(byte * param_1, byte * param_2)
 * body: 15a8:3806-15a8:389e
 */

void __stdcall16far FUN_15a8_3806(byte *param_1,byte *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  
  if (DAT_1628_2c22 != 0) {
    uVar1 = (ulong)param_1 >> 0x10;
    uVar2 = (ulong)param_2 >> 0x10;
    if ((CARRY2((uint)(byte *)param_1,DAT_1628_2c22)) ||
       (CARRY2((uint)(byte *)param_2,DAT_1628_2c22))) {
      bVar6 = ~DAT_1628_2c55;
      uVar5 = DAT_1628_2c22;
      while( true ) {
        uVar4 = (uint)((ulong)param_2 >> 0x10);
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        if ((byte)~*param_1 != bVar6) {
          *param_2 = ~*param_1;
        }
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) break;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_1);
        param_1 = (byte *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(byte *)param_1 + 1);
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
        param_2 = (byte *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(byte *)param_2 + 1);
      }
    }
    else {
      bVar6 = ~DAT_1628_2c55;
      uVar5 = DAT_1628_2c22;
      while( true ) {
        if ((byte)~*(byte *)param_1 != bVar6) {
          *(byte *)param_2 = ~*(byte *)param_1;
        }
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) break;
        param_1._0_2_ = (byte *)param_1 + 1;
        param_2._0_2_ = (byte *)param_2 + 1;
      }
    }
  }
  return;
}


