
/* ==== FUN_004af2e6 @ 004af2e6 ==== 
 * signature: undefined4 __stdcall FUN_004af2e6(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 004af2e6-004af31e
 */

undefined4 FUN_004af2e6(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else if (param_2 == 1) {
    *param_3 = 0xd28ad06;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}


