
/* ==== FUN_12b0_1b48 @ 12b0:1b48 ==== 
 * signature: undefined __cdecl16far FUN_12b0_1b48(void)
 * body: 12b0:1b48-12b0:1c61
 */

void __cdecl16far FUN_12b0_1b48(void)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_2aa8 >> 0x10);
  pbVar3 = (byte *)DAT_1628_2aa8;
  pbVar1 = DAT_1628_2aa8;
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  pbVar1 = pbVar3 + 6;
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1 = pbVar3 + 4;
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  uVar2 = (ulong)DAT_1628_2aa4 >> 0x10;
  pbVar3 = (byte *)DAT_1628_2aa4;
  pbVar1 = DAT_1628_2aa4;
  pbVar1[0] = 0xff;
  pbVar1[1] = 0xff;
  pbVar1[2] = 0xff;
  pbVar1[3] = 0xff;
  pbVar1 = pbVar3 + 4;
  pbVar1[0] = 0xff;
  pbVar1[1] = 0xff;
  pbVar1[2] = 0xff;
  pbVar1[3] = 0xff;
  uVar2 = (ulong)DAT_1628_2a3c >> 0x10;
  pbVar3 = (byte *)DAT_1628_2a3c;
  pbVar1 = DAT_1628_2a3c;
  pbVar1[0] = 0xaa;
  pbVar1[1] = 0x55;
  pbVar1[2] = 0xaa;
  pbVar1[3] = 0x55;
  pbVar1 = pbVar3 + 4;
  pbVar1[0] = 0xaa;
  pbVar1[1] = 0x55;
  pbVar1[2] = 0xaa;
  pbVar1[3] = 0x55;
  uVar2 = (ulong)DAT_1628_2b8c >> 0x10;
  pbVar3 = (byte *)DAT_1628_2b8c;
  pbVar1 = DAT_1628_2b8c;
  pbVar1[0] = 0x77;
  pbVar1[1] = 0xdd;
  pbVar1[2] = 0x77;
  pbVar1[3] = 0xdd;
  pbVar1 = pbVar3 + 4;
  pbVar1[0] = 0x77;
  pbVar1[1] = 0xdd;
  pbVar1[2] = 0x77;
  pbVar1[3] = 0xdd;
  uVar2 = (ulong)DAT_1628_2b88 >> 0x10;
  pbVar3 = (byte *)DAT_1628_2b88;
  pbVar1 = DAT_1628_2b88;
  pbVar1[0] = 0x88;
  pbVar1[1] = 0x22;
  pbVar1[2] = 0x88;
  pbVar1[3] = 0x22;
  pbVar1 = pbVar3 + 4;
  pbVar1[0] = 0x88;
  pbVar1[1] = 0x22;
  pbVar1[2] = 0x88;
  pbVar1[3] = 0x22;
  uVar4 = FUN_12b0_1ac8(DAT_1628_2aa8);
  *(undefined2 *)0xfb24 = uVar4;
  uVar4 = FUN_12b0_1ac8(DAT_1628_2aa4);
  *(undefined2 *)0xfb26 = uVar4;
  uVar4 = FUN_12b0_1ac8(DAT_1628_2a3c);
  *(undefined2 *)0xfb28 = uVar4;
  uVar4 = FUN_12b0_1ac8(DAT_1628_2b8c);
  *(undefined2 *)0xfb2a = uVar4;
  uVar4 = FUN_12b0_1ac8(DAT_1628_2b88);
  *(undefined2 *)0xfb2c = uVar4;
  DAT_1628_2c16 = GETSTOCKOBJECT();
  DAT_1628_2c48 = GETSTOCKOBJECT();
  DAT_1628_0df0 = FUN_12b0_1ac8(DAT_1628_2aa8);
  return;
}


