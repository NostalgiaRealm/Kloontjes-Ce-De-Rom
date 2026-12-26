
/* ==== FUN_15a8_b260 @ 15a8:b260 ==== 
 * signature: undefined __stdcall16far FUN_15a8_b260(undefined2 param_1, undefined2 param_2, byte * param_3, uint * param_4)
 * body: 15a8:b260-15a8:b33a
 */

void __stdcall16far FUN_15a8_b260(undefined2 param_1,undefined2 param_2,byte *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  undefined2 uVar7;
  
  if (DAT_1628_2c22 != 0) {
    puVar5 = (uint *)param_4;
    uVar7 = (undefined2)((ulong)param_3 >> 0x10);
    pbVar4 = (byte *)param_3;
    iVar3 = DAT_1628_2c22;
    if (CARRY2((uint)puVar5,DAT_1628_2c22 << 1)) {
      while( true ) {
        uVar6 = (uint)((ulong)param_4 >> 0x10);
        puVar5 = (uint *)param_4;
        uVar1 = (uint)((ulong)param_3 >> 0x10);
        pbVar4 = (byte *)param_3;
        uVar1 = (uVar1 >> 3 | uVar1 << 0xd) + (uint)((byte *)0xfffe < pbVar4);
        uVar2 = (uVar1 & 0x1fff | (uVar1 >> 0xd) << 0xd) + (uint)((byte *)0xfffe < pbVar4 + 1);
        *param_4 = (*param_3 & 0xfff8) << 7 | (pbVar4[1] & 0xfff8) << 2 | (uint)(pbVar4[2] >> 3);
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        uVar1 = (uVar2 & 0x1fff | (uVar2 >> 0xd) << 0xd) + (uint)((byte *)0xfffe < pbVar4 + 2);
        param_3 = (byte *)CONCAT22(uVar1 * 8 | uVar1 >> 0xd,pbVar4 + 3);
        uVar1 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((uint *)0xfffe < puVar5) +
                (uint)(0xfffe < (int)puVar5 + 1U);
        param_4 = (uint *)CONCAT22(uVar1 * 8 | uVar1 >> 0xd,puVar5 + 1);
      }
    }
    else {
      while( true ) {
        *puVar5 = (*pbVar4 & 0xfff8) << 7 | (pbVar4[1] & 0xfff8) << 2 | (uint)(pbVar4[2] >> 3);
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        pbVar4 = pbVar4 + 3;
        puVar5 = puVar5 + 1;
      }
    }
  }
  return;
}


