
/* ==== FUN_12a8_0866 @ 12a8:0866 ==== 
 * signature: undefined __stdcall16far FUN_12a8_0866(undefined4 * param_1, int * param_2, undefined2 param_3)
 * body: 12a8:0866-12a8:08a0
 */

void __stdcall16far FUN_12a8_0866(undefined4 *param_1,int *param_2,undefined2 param_3)

{
  if (*param_2 != 0) {
    GLOBALUNLOCK();
    FUN_10c0_056a(*param_2);
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}


