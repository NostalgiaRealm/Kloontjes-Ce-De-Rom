
/* ==== FUN_10006830 @ 10006830 ==== 
 * signature: undefined __cdecl FUN_10006830(int param_1, undefined4 * param_2)
 * body: 10006830-10006861
 */

void __cdecl FUN_10006830(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = FUN_100025a0(*(int **)(param_1 + 0x14),param_2 + 3);
  param_2[4] = piVar1;
  param_2[1] = FUN_100068d0;
  param_2[2] = FUN_10006930;
  *param_2 = FUN_10006870;
  return;
}


