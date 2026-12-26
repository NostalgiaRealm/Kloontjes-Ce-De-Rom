
/* ==== FUN_10009ce0 @ 10009ce0 ==== 
 * signature: undefined4 __stdcall FUN_10009ce0(undefined4 * param_1)
 * body: 10009ce0-10009d01
 */

undefined4 FUN_10009ce0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  param_1[3] = 0x32;
  *param_1 = 0x34;
  return 0;
}


