
/* ==== FUN_15b0_0389 @ 15b0:0389 ==== 
 * signature: undefined __stdcall16far FUN_15b0_0389(int param_1, long * param_2, byte * param_3)
 * body: 15b0:0389-15b0:0425
 */

void __stdcall16far FUN_15b0_0389(int param_1,long *param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  byte bVar5;
  uint uVar3;
  uint uVar4;
  byte bVar6;
  undefined2 uVar7;
  
  bVar6 = 0x80;
  uVar2 = (ulong)param_2 >> 0x10;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  if ((CARRY2((uint)(long *)param_2,param_1 << 2)) || (CARRY2((uint)(byte *)param_3,param_1 << 2)))
  {
    bVar5 = 0;
    while( true ) {
      uVar4 = (uint)((ulong)param_3 >> 0x10);
      uVar3 = (uint)((ulong)param_2 >> 0x10);
      if (*param_2 != 0xffffff) {
        bVar5 = bVar5 | bVar6;
      }
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((long *)0xfffb < (long *)param_2);
      param_2 = (long *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,(long *)param_2 + 1);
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
      if (*(long *)param_2 != 0xffffff) {
        bVar5 = bVar5 | bVar6;
      }
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      param_2._0_2_ = (long *)param_2 + 1;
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


