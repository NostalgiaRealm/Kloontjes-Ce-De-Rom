
/* ==== FUN_004feb7c @ 004feb7c ==== 
 * signature: uint __stdcall FUN_004feb7c(uint param_1)
 * body: 004feb7c-004feb95
 */

uint FUN_004feb7c(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xffffff00;
  if (param_1 == DAT_0052b22c) {
    DAT_0052b22c = 0;
    uVar1 = 1;
  }
  return uVar1;
}


