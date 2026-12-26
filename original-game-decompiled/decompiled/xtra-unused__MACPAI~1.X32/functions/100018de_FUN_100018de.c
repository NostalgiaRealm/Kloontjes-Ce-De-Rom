
/* ==== FUN_100018de @ 100018de ==== 
 * signature: undefined4 __stdcall FUN_100018de(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 100018de-10001900
 */

undefined4 FUN_100018de(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xbcc00e6a;
    param_3[1] = 0x11cfb303;
    param_3[2] = 0x83294;
    param_3[3] = 0xc30d1607;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}


