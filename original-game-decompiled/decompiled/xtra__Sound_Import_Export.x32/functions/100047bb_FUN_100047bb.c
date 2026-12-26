
/* ==== FUN_100047bb @ 100047bb ==== 
 * signature: undefined4 __stdcall FUN_100047bb(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 100047bb-100047dd
 */

undefined4 FUN_100047bb(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}


