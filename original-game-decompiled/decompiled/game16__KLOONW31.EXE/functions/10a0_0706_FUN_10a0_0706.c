
/* ==== FUN_10a0_0706 @ 10a0:0706 ==== 
 * signature: undefined1 __stdcall16far FUN_10a0_0706(int param_1, undefined4 * param_2)
 * body: 10a0:0706-10a0:072e
 */

undefined1 __stdcall16far FUN_10a0_0706(int param_1,undefined4 *param_2)

{
  if ((0 < param_1) && (param_1 <= *(int *)((int)*(undefined4 *)*param_2 + 8))) {
    return 1;
  }
  return 0;
}


