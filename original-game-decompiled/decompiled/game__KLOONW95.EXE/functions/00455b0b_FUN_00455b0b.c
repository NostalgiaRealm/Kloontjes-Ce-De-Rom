
/* ==== FUN_00455b0b @ 00455b0b ==== 
 * signature: uint __stdcall FUN_00455b0b(int * param_1)
 * body: 00455b0b-00455b24
 */

uint FUN_00455b0b(int *param_1)

{
  uint uVar1;
  
  if (*param_1 == 1) {
    uVar1 = FUN_005038de((uint *)param_1[1]);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


