
/* ==== FUN_15e8_878a @ 15e8:878a ==== 
 * signature: undefined __cdecl16far FUN_15e8_878a(void)
 * body: 15e8:878a-15e8:87f8
 */

void __cdecl16far FUN_15e8_878a(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  *(undefined1 *)0xbc26 = 0x57;
  FUN_15e8_864a();
  FUN_15f0_8840();
  FUN_15f0_eea8();
  puVar5 = FUN_15e8_afbc(0xc0,0x7f);
  uVar1 = DAT_1628_1d60;
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  *(undefined2 *)0xba18 = (uint *)puVar5;
  *(undefined2 *)0xba1a = uVar4;
  uVar2 = FUN_15e8_85f8();
  uVar1 = DAT_1628_1d60;
  *(undefined2 *)0xba1c = uVar2;
  *(undefined2 *)0xba1e = uVar4;
  puVar3 = FUN_15e8_b05c();
  uVar1 = DAT_1628_1d60;
  *(undefined2 *)0xba20 = puVar3;
  *(undefined2 *)0xba22 = uVar4;
  FUN_15e8_9048();
  FUN_15e8_a18e();
  FUN_15e8_8cfc();
  FUN_15e8_580c();
  FUN_15e8_a8d4();
  return;
}


