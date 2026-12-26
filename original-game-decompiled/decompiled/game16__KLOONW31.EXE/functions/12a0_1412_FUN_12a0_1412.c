
/* ==== FUN_12a0_1412 @ 12a0:1412 ==== 
 * signature: undefined __cdecl16far FUN_12a0_1412(void)
 * body: 12a0:1412-12a0:1447
 */

void __cdecl16far FUN_12a0_1412(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  
  puVar4 = FUN_1138_0044(0x430);
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  uVar1 = *(undefined2 *)0x1d2e;
  *(undefined2 *)0xf0c0 = (uint *)puVar4;
  *(undefined2 *)0xf0c2 = uVar3;
  puVar2 = (undefined2 *)*(undefined4 *)0x2b80;
  *puVar2 = (uint *)puVar4;
  ((undefined2 *)puVar2)[1] = uVar3;
  *(undefined1 *)*(undefined4 *)0x2b7c = 0;
  return;
}


