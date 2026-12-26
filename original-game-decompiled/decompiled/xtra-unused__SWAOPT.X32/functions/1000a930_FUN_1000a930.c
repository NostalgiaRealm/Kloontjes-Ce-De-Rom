
/* ==== FUN_1000a930 @ 1000a930 ==== 
 * signature: undefined4 __stdcall FUN_1000a930(int param_1, undefined4 * param_2)
 * body: 1000a930-1000a955
 */

undefined4 FUN_1000a930(int param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && (param_1 != 0)) {
    *param_2 = 5;
    param_2[1] = param_1;
    return 0;
  }
  return 0x80040001;
}


