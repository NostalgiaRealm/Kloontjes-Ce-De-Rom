
/* ==== FUN_15a8_99e5 @ 15a8:99e5 ==== 
 * signature: undefined __stdcall16far FUN_15a8_99e5(undefined2 param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:99e5-15a8:9a75
 */

void __stdcall16far
FUN_15a8_99e5(undefined2 param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  if (DAT_1628_2c22 != 0) {
    uVar2 = (ulong)param_3 >> 0x10;
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    puVar6 = (undefined1 *)param_4;
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1628_2c22)) {
      uVar4 = DAT_1628_2c22;
      while( true ) {
        uVar3 = (uint)((ulong)param_3 >> 0x10);
        puVar5 = (undefined1 *)((uint)*param_3 * 8 + (int)param_2 + 3);
        *puVar6 = *puVar5;
        puVar1 = puVar6 + 2;
        puVar6[1] = puVar5[2];
        puVar6 = puVar6 + 3;
        *puVar1 = puVar5[4];
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        param_3 = (byte *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(byte *)param_3 + 1);
      }
    }
    else {
      uVar4 = DAT_1628_2c22;
      do {
        puVar5 = (undefined1 *)((uint)*(byte *)param_3 * 8 + (int)param_2 + 3);
        *puVar6 = *puVar5;
        puVar1 = puVar6 + 2;
        puVar6[1] = puVar5[2];
        puVar6 = puVar6 + 3;
        *puVar1 = puVar5[4];
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return;
}


