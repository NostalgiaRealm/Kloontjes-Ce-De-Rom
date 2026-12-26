
/* ==== FUN_005038de @ 005038de ==== 
 * signature: uint __stdcall FUN_005038de(uint * param_1)
 * body: 005038de-00503903
 */

uint FUN_005038de(uint *param_1)

{
  uint uVar1;
  
  DAT_0052b3c4 = 0;
  uVar1 = FUN_0050e340(param_1);
  if (uVar1 == 0) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = FUN_0050e3f0(param_1);
  }
  return uVar1;
}


