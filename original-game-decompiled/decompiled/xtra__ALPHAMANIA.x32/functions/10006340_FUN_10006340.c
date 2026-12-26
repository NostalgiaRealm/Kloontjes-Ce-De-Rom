
/* ==== FUN_10006340 @ 10006340 ==== 
 * signature: undefined __fastcall FUN_10006340(int * param_1)
 * body: 10006340-10006358
 */

void __fastcall FUN_10006340(int *param_1)

{
  param_1[2] = param_1[2] - *param_1;
  param_1[3] = param_1[3] - param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


