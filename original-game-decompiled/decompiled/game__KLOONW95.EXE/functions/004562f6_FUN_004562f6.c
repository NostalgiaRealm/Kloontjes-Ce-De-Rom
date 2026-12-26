
/* ==== FUN_004562f6 @ 004562f6 ==== 
 * signature: undefined4 __stdcall FUN_004562f6(int * param_1, undefined4 * param_2)
 * body: 004562f6-00456317
 */

undefined4 FUN_004562f6(int *param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  if (param_1 != (int *)0x0) {
    FUN_0048d913(param_1);
    *param_2 = 6;
  }
  return 0;
}


