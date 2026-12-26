
/* ==== FUN_004a8b17 @ 004a8b17 ==== 
 * signature: undefined4 __stdcall FUN_004a8b17(byte param_1)
 * body: 004a8b17-004a8b3b
 */

undefined4 FUN_004a8b17(byte param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0x61) || (0x7a < param_1)) {
    if ((param_1 < 0x41) || (uVar1 = 1, 0x5a < param_1)) {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


