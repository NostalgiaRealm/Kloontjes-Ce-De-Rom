
/* ==== FUN_15b0_0253 @ 15b0:0253 ==== 
 * signature: undefined __stdcall16far FUN_15b0_0253(uint param_1, byte * param_2, byte * param_3)
 * body: 15b0:0253-15b0:02f2
 */

void __stdcall16far FUN_15b0_0253(uint param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  byte bVar5;
  uint uVar3;
  uint uVar4;
  byte bVar6;
  int iVar7;
  undefined2 uVar8;
  
  bVar6 = 0x80;
  uVar2 = (ulong)param_2 >> 0x10;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  iVar7 = (int)DAT_1628_2b5c;
  if ((CARRY2((uint)(byte *)param_2,param_1)) || (CARRY2((uint)(byte *)param_3,param_1))) {
    bVar5 = 0;
    while( true ) {
      uVar4 = (uint)((ulong)param_3 >> 0x10);
      uVar3 = (uint)((ulong)param_2 >> 0x10);
      if ((*(byte *)(ulong)(iVar7 + (uint)*param_2) & 1) != 0) {
        bVar5 = bVar5 | bVar6;
      }
      param_1 = param_1 - 1;
      if (param_1 == 0) break;
      uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
      param_2 = (byte *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(byte *)param_2 + 1);
      bVar1 = bVar6 << 7;
      bVar6 = bVar6 >> 1 | bVar1;
      if (bVar1 != 0) {
        *param_3 = bVar5;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        param_3 = (byte *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,(byte *)param_3 + 1);
        bVar5 = 0;
      }
    }
    *param_3 = bVar5;
  }
  else {
    bVar5 = 0;
    while( true ) {
      if ((*(byte *)(ulong)(iVar7 + (uint)*(byte *)param_2) & 1) != 0) {
        bVar5 = bVar5 | bVar6;
      }
      param_1 = param_1 - 1;
      if (param_1 == 0) break;
      param_2._0_2_ = (byte *)param_2 + 1;
      bVar1 = bVar6 << 7;
      bVar6 = bVar6 >> 1 | bVar1;
      if (bVar1 != 0) {
        *(byte *)param_3 = bVar5;
        param_3._0_2_ = (byte *)param_3 + 1;
        bVar5 = 0;
      }
    }
    *(byte *)param_3 = bVar5;
  }
  return;
}


