
/* ==== FUN_0040473e @ 0040473e ==== 
 * signature: undefined __stdcall FUN_0040473e(int param_1)
 * body: 0040473e-00404762
 */

void FUN_0040473e(int param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 4);
  if (puVar1 != (uint *)0x0) {
    FUN_005038de(puVar1);
    FUN_00403825(*puVar1);
    FUN_00502f5f(puVar1);
  }
  return;
}


