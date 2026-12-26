
/* ==== FUN_10003500 @ 10003500 ==== 
 * signature: undefined4 __stdcall FUN_10003500(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10003500-10003538
 */

undefined4 FUN_10003500(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    return 0x80040001;
  }
  *param_3 = 0xbcc00e6a;
  param_3[1] = 0x11cfb303;
  param_3[2] = 0x83294;
  param_3[3] = 0xc30d1607;
  return 0;
}


