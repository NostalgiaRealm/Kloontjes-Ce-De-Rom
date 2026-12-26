
/* ==== FUN_1000172f @ 1000172f ==== 
 * signature: undefined4 __stdcall FUN_1000172f(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 1000172f-10001756
 */

undefined4 FUN_1000172f(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = 0;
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


