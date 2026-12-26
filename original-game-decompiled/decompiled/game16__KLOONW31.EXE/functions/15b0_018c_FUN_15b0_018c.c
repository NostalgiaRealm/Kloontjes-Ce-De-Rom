
/* ==== FUN_15b0_018c @ 15b0:018c ==== 
 * signature: undefined __stdcall16far FUN_15b0_018c(int param_1, byte * param_2, byte * param_3)
 * body: 15b0:018c-15b0:0252
 */

void __stdcall16far FUN_15b0_018c(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar5;
  uint uVar4;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  undefined2 uVar10;
  
  bVar6 = 0xf0;
  bVar7 = 0x80;
  uVar3 = param_1 + 4U >> 1;
  uVar2 = (ulong)param_2 >> 0x10;
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  iVar8 = (int)DAT_1628_2b5c;
  if ((CARRY2((uint)(byte *)param_2,uVar3)) || (CARRY2((uint)(byte *)param_3,uVar3))) {
    bVar5 = *param_2;
    *param_3 = 0;
    while( true ) {
      uVar3 = (uint)((ulong)param_3 >> 0x10);
      uVar4 = (uint)((ulong)param_2 >> 0x10);
      bVar5 = bVar5 << 4 | bVar5 >> 4;
      if ((*(byte *)(ulong)(iVar8 + (bVar5 & 0xf)) & 1) != 0) {
        *param_3 = *param_3 | bVar7;
      }
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      bVar1 = bVar6 << 4;
      bVar6 = bVar6 >> 4 | bVar1;
      if (bVar1 != 0) {
        pbVar9 = (byte *)param_2 + 1;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        param_2 = (byte *)CONCAT22(uVar4,pbVar9);
        bVar5 = *pbVar9;
      }
      bVar1 = bVar7 << 7;
      bVar7 = bVar7 >> 1 | bVar1;
      if (bVar1 != 0) {
        pbVar9 = (byte *)param_3 + 1;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        param_3 = (byte *)CONCAT22(uVar3,pbVar9);
        *pbVar9 = 0;
      }
    }
  }
  else {
    bVar5 = *param_2;
    *param_3 = 0;
    while( true ) {
      bVar5 = bVar5 << 4 | bVar5 >> 4;
      if ((*(byte *)(ulong)(iVar8 + (bVar5 & 0xf)) & 1) != 0) {
        *(byte *)param_3 = *(byte *)param_3 | bVar7;
      }
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      bVar1 = bVar6 << 4;
      bVar6 = bVar6 >> 4 | bVar1;
      if (bVar1 != 0) {
        param_2._0_2_ = (byte *)param_2 + 1;
        bVar5 = *(byte *)param_2;
      }
      bVar1 = bVar7 << 7;
      bVar7 = bVar7 >> 1 | bVar1;
      if (bVar1 != 0) {
        param_3._0_2_ = (byte *)param_3 + 1;
        *(byte *)param_3 = 0;
      }
    }
  }
  return;
}


