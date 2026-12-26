
/* ==== FUN_00481501 @ 00481501 ==== 
 * signature: uint * __stdcall FUN_00481501(int * param_1)
 * body: 00481501-0048152a
 */

uint * FUN_00481501(int *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_004815a7(param_1);
  if (puVar1 == (uint *)0x0) {
    FUN_004816f0(2);
    puVar1 = (uint *)0x0;
  }
  else {
    FUN_00482728(param_1);
  }
  return puVar1;
}


