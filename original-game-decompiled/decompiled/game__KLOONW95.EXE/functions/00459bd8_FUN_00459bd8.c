
/* ==== FUN_00459bd8 @ 00459bd8 ==== 
 * signature: undefined4 __stdcall FUN_00459bd8(short param_1)
 * body: 00459bd8-00459c14
 */

undefined4 FUN_00459bd8(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    uVar1 = 2;
  }
  else if (param_1 == 6) {
    uVar1 = 4;
  }
  else if (param_1 == 9) {
    uVar1 = 0xf;
  }
  else if (param_1 == 10) {
    uVar1 = 5;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


