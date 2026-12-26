
/* ==== FUN_15e8_af88 @ 15e8:af88 ==== 
 * signature: uint * __stdcall16far FUN_15e8_af88(int param_1)
 * body: 15e8:af88-15e8:afbb
 */

uint * __stdcall16far FUN_15e8_af88(int param_1)

{
  int iVar1;
  uint *puVar2;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  iVar1 = 1;
  if (0 < param_1) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 <= param_1);
  }
  puVar2 = FUN_15e8_afbc(iVar1 + -1 + (param_1 >> 1),iVar1 + -1);
  return puVar2;
}


