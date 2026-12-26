
/* ==== FUN_10008630 @ 10008630 ==== 
 * signature: undefined4 __stdcall FUN_10008630(int param_1, undefined4 * param_2)
 * body: 10008630-10008655
 */

undefined4 FUN_10008630(int param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && (param_1 != 0)) {
    *param_2 = 5;
    param_2[1] = param_1;
    return 0;
  }
  return 0x80040001;
}


