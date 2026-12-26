
/* ==== FUN_004ab9a8 @ 004ab9a8 ==== 
 * signature: uint __stdcall FUN_004ab9a8(byte param_1)
 * body: 004ab9a8-004ab9c1
 */

uint FUN_004ab9a8(byte param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x100;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80;
  }
  return uVar1;
}


