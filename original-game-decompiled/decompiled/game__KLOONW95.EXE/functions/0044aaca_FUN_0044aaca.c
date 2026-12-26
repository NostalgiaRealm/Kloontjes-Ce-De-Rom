
/* ==== FUN_0044aaca @ 0044aaca ==== 
 * signature: uint __stdcall FUN_0044aaca(byte param_1)
 * body: 0044aaca-0044aae5
 */

uint FUN_0044aaca(byte param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 4;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 8;
  }
  return uVar1 | 1;
}


