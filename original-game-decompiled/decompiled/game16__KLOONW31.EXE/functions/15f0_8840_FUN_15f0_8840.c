
/* ==== FUN_15f0_8840 @ 15f0:8840 ==== 
 * signature: undefined __cdecl16far FUN_15f0_8840(void)
 * body: 15f0:8840-15f0:89d4
 */

void __cdecl16far FUN_15f0_8840(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  undefined4 uVar8;
  byte local_110 [262];
  undefined4 local_a [2];
  
  FUN_15f0_87b0();
  puVar7 = FUN_15e8_afbc(0x13f,0xff);
  uVar1 = DAT_1628_1da0;
  uVar6 = (undefined2)((ulong)puVar7 >> 0x10);
  *(undefined2 *)0xbcda = (uint *)puVar7;
  *(undefined2 *)0xbcdc = uVar6;
  uVar2 = FUN_15f0_879e();
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbcde = uVar2;
  *(undefined2 *)0xbce0 = uVar6;
  puVar3 = (undefined4 *)FUN_15f0_8770();
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbce2 = puVar3;
  *(undefined2 *)&DAT_1628_bce4 = uVar6;
  iVar4 = FUN_11a0_0146((undefined4 *)CONCAT22(uVar6,puVar3));
  FUN_1058_083e(iVar4);
  *(undefined4 *)0xbcb6 = 4000;
  puVar7 = FUN_1068_05e8(3,4000);
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbcb2 = (uint *)puVar7;
  *(undefined2 *)0xbcb4 = (int)((ulong)puVar7 >> 0x10);
  *(undefined4 *)0xbcba = 0;
  *(undefined4 *)0xbcbe = 0;
  FUN_1120_0bea(0x26,(undefined2 *)CONCAT22(uVar1,(undefined2 *)0xbd16));
  puVar7 = FUN_1068_05e8(6,0x400);
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbcc6 = (uint *)puVar7;
  *(undefined2 *)0xbcc8 = (int)((ulong)puVar7 >> 0x10);
  uVar8 = FUN_1010_03d6((int *)0x0,0,puVar7);
  uVar1 = DAT_1628_1da0;
  uVar6 = (undefined2)((ulong)uVar8 >> 0x10);
  *(undefined2 *)0xbcca = (int)uVar8;
  *(undefined2 *)0xbccc = uVar6;
  *(undefined4 *)0xbd16 = 0xffffffff;
  *(undefined2 *)0xbd34 = 0;
  *(undefined4 *)&DAT_1628_bd5c = 0;
  *(undefined4 *)0xbd4c = 0;
  *(undefined4 *)0xbd70 = 0;
  *(undefined4 *)0xbd74 = 0x20004;
  *(undefined2 *)0xbd78 = 0;
  *(undefined2 *)0xbd92 = 0xffff;
  *(undefined1 *)0xbd94 = 0x2c;
  puVar5 = FUN_15e8_b05c();
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbcd2 = puVar5;
  *(undefined2 *)0xbcd4 = uVar6;
  puVar5 = FUN_15e8_b05c();
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbcd6 = puVar5;
  *(undefined2 *)0xbcd8 = uVar6;
  *(undefined2 *)0xbd80 = 0x20;
  *(undefined2 *)0xbd82 = 0;
  *(undefined2 *)0xbd84 = 0;
  uVar2 = FUN_15f0_8830();
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbd86 = uVar2;
  *(undefined2 *)0xbd88 = uVar6;
  *(undefined4 *)0xbd8a = 0;
  *(undefined4 *)0xbd8e = 0xffffffff;
  FUN_1618_9054();
  FUN_12e0_00ac();
  FUN_15f8_2c8a();
  FUN_15f8_1a5c();
  FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_110),(char *)0xb580,(uint *)&UINT_1628_1620);
  FUN_1240_0018((undefined4 *)CONCAT22(unaff_SS,local_a),local_110,unaff_SS);
  return;
}


