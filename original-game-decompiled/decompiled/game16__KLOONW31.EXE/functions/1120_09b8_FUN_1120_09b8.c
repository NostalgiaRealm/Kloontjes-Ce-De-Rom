
/* ==== FUN_1120_09b8 @ 1120:09b8 ==== 
 * signature: uint * __stdcall16far FUN_1120_09b8(ulong param_1)
 * body: 1120:09b8-1120:09e8
 */

uint * __stdcall16far FUN_1120_09b8(ulong param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_1078_039c(param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_1120_0bea(param_1,*(undefined2 **)puVar1);
  }
  return puVar1;
}


