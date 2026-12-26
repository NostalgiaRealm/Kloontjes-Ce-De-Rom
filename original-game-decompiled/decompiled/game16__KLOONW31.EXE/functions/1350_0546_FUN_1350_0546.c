
/* ==== FUN_1350_0546 @ 1350:0546 ==== 
 * signature: undefined2 __cdecl16far FUN_1350_0546(void)
 * body: 1350:0546-1350:05ca
 */

undefined2 __cdecl16far FUN_1350_0546(void)

{
  undefined2 unaff_SS;
  uint *puVar1;
  
  FUN_1368_0142();
  puVar1 = FUN_1130_05c4(10);
  if ((int)((ulong)puVar1 >> 0x10) != 0 || (uint *)puVar1 != (uint *)0x0) {
    **(undefined2 **)puVar1 = 10;
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 4) = 0;
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 8) = 0;
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 2) = 0;
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 6) = 0;
  }
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xe4) = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 100) = puVar1;
  return *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 100);
}


