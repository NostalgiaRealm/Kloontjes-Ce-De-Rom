
/* ==== FUN_00493c6c @ 00493c6c ==== 
 * signature: undefined4 __stdcall FUN_00493c6c(int param_1)
 * body: 00493c6c-00493cb0
 */

undefined4 FUN_00493c6c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    uVar1 = 0x1d1;
  }
  else if (param_1 == 2) {
    uVar1 = 0x65;
  }
  else if (param_1 == 3) {
    uVar1 = 0x71;
  }
  else if (param_1 == 4) {
    uVar1 = 0x22b;
  }
  else if (param_1 == 5) {
    uVar1 = 0x22c;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


