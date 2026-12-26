
/* ==== FUN_0040f9f7 @ 0040f9f7 ==== 
 * signature: uint __stdcall FUN_0040f9f7(int param_1)
 * body: 0040f9f7-0040fa16
 */

uint FUN_0040f9f7(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = (*(int *)(param_1 + 0x10) == 0) - 1 & 0xfffffffe;
  }
  return uVar1;
}


