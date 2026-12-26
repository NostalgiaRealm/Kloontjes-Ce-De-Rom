
/* ==== FUN_15f8_2c2e @ 15f8:2c2e ==== 
 * signature: undefined __cdecl16far FUN_15f8_2c2e(void)
 * body: 15f8:2c2e-15f8:2c89
 */

void __cdecl16far FUN_15f8_2c2e(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  uint *puVar3;
  byte local_110 [264];
  uint local_8;
  
  FUN_12e0_07aa((char *)CONCAT22(unaff_SS,local_110));
  puVar2 = FUN_10a0_18f8((byte *)CONCAT22(unaff_SS,local_110));
  local_8 = (uint)((ulong)puVar2 >> 0x10);
  puVar3 = FUN_15e8_b068((uint *)0x0,'\x01',0x95,(int *)*(undefined4 *)0xbcd2);
  uVar1 = (undefined2)((ulong)puVar3 >> 0x10);
  if (puVar3 != (uint *)0x0) {
    puVar3[0] = 1;
    puVar3[1] = 0;
    ((uint *)puVar3)[2] = (uint)(uint *)puVar2;
    ((uint *)puVar3)[3] = local_8;
  }
  return;
}


