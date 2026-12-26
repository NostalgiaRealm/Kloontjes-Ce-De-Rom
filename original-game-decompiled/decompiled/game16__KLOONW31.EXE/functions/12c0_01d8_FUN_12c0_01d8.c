
/* ==== FUN_12c0_01d8 @ 12c0:01d8 ==== 
 * signature: undefined __cdecl16far FUN_12c0_01d8(void)
 * body: 12c0:01d8-12c0:020a
 */

void __cdecl16far FUN_12c0_01d8(void)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  
  puVar2 = FUN_1130_05c4(0);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1628_2b48;
  *puVar1 = (uint *)puVar2;
  ((undefined2 *)puVar1)[1] = (int)((ulong)puVar2 >> 0x10);
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b44 = 0;
  *(undefined4 *)*(undefined4 *)0x2b50 = 0;
  return;
}


