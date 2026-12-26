
/* ==== FUN_004df97c @ 004df97c ==== 
 * signature: undefined4 __stdcall FUN_004df97c(int param_1)
 * body: 004df97c-004df9c8
 */

undefined4 FUN_004df97c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 2) {
    uVar1 = 0xffd5;
  }
  else if (param_1 == 9) {
    uVar1 = 0xffcd;
  }
  else if (param_1 == 0xd) {
    uVar1 = 0xffcf;
  }
  else if (param_1 == 0x11) {
    uVar1 = 0xffd0;
  }
  else if (param_1 == 0x18) {
    uVar1 = 0xffd6;
  }
  else if (param_1 == 0x1c) {
    uVar1 = 0xffde;
  }
  else {
    uVar1 = CONCAT22((short)((uint)param_1 >> 0x10),0xffdc);
  }
  return uVar1;
}


