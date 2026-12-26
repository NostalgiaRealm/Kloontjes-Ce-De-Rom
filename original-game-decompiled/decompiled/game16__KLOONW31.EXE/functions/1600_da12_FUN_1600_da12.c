
/* ==== FUN_1600_da12 @ 1600:da12 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_da12(void)
 * body: 1600:da12-1600:da33
 */

undefined2 __stdcall16far FUN_1600_da12(void)

{
  uint *puVar1;
  
  puVar1 = FUN_1600_dae8((int *)0x1f,0);
  if (puVar1 != (uint *)0x0) {
    return CONCAT11((char)((ulong)puVar1 >> 8),1);
  }
  return 0;
}


