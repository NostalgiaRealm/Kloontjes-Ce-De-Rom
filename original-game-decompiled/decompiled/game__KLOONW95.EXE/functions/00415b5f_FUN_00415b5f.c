
/* ==== FUN_00415b5f @ 00415b5f ==== 
 * signature: uint __stdcall FUN_00415b5f(undefined4 param_1)
 * body: 00415b5f-00415b7f
 */

uint FUN_00415b5f(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00415b1a(param_1);
  uVar1 = uVar1 & 0xffffff00;
  if (DAT_0052e600 == 0) {
    uVar1 = FUN_0041565a(param_1);
  }
  return uVar1;
}


