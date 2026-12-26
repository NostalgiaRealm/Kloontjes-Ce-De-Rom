
/* ==== FUN_1568_006e @ 1568:006e ==== 
 * signature: uint * __cdecl16far FUN_1568_006e(void)
 * body: 1568:006e-1568:00ae
 */

uint * __cdecl16far FUN_1568_006e(void)

{
  uint *puVar1;
  
  if (DAT_1628_0c54 == 0) {
    DAT_1628_0c54 = DAT_1628_2526;
  }
  puVar1 = FUN_1068_05e8(1,4);
  **(int **)puVar1 = DAT_1628_2526;
  *(undefined2 *)((int)*(undefined4 *)puVar1 + 2) = DAT_1628_2c00;
  return (uint *)puVar1;
}


