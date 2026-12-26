
/* ==== FUN_15a8_9bf5 @ 15a8:9bf5 ==== 
 * signature: undefined __stdcall16far FUN_15a8_9bf5(void)
 * body: 15a8:9bf5-15a8:9c8f
 */

void __stdcall16far FUN_15a8_9bf5(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  undefined2 uVar6;
  uint uVar7;
  bool bVar8;
  uint *in_stack_0000000a;
  byte *in_stack_0000000e;
  
  if (DAT_1628_2c22 != 0) {
    uVar6 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
    pbVar5 = (byte *)in_stack_0000000e;
    uVar7 = (uint)((ulong)in_stack_0000000a >> 0x10);
    puVar4 = (uint *)in_stack_0000000a;
    iVar3 = DAT_1628_2c22;
    if (CARRY2((uint)puVar4,DAT_1628_2c22 << 1)) {
      while( true ) {
        uVar1 = *puVar4;
        bVar2 = (byte)(uVar1 >> 8);
        *pbVar5 = (bVar2 >> 2) << 3 | (bVar2 & 0x7f) >> 4;
        pbVar5[1] = (byte)((uVar1 >> 5 & 0xff) << 3) | ((byte)(uVar1 >> 5) & 0x1f) >> 2;
        pbVar5[2] = (byte)uVar1 << 3 | ((byte)uVar1 & 0x1f) >> 2;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        bVar8 = (uint *)0xfffd < puVar4;
        puVar4 = puVar4 + 1;
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar8;
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        pbVar5 = pbVar5 + 3;
      }
    }
    else {
      while( true ) {
        uVar1 = *puVar4;
        bVar2 = (byte)(uVar1 >> 8);
        *pbVar5 = (bVar2 >> 2) << 3 | (bVar2 & 0x7f) >> 4;
        bVar2 = (byte)(uVar1 >> 5);
        pbVar5[1] = bVar2 << 3 | (bVar2 & 0x1f) >> 2;
        pbVar5[2] = (byte)uVar1 << 3 | ((byte)uVar1 & 0x1f) >> 2;
        if (iVar3 + -1 == 0) break;
        puVar4 = puVar4 + 1;
        pbVar5 = pbVar5 + 3;
        iVar3 = iVar3 + -1;
      }
    }
  }
  return;
}


