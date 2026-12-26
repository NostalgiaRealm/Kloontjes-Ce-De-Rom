
/* ==== FUN_0046b9f5 @ 0046b9f5 ==== 
 * signature: undefined __stdcall FUN_0046b9f5(undefined4 * param_1)
 * body: 0046b9f5-0046ba0d
 */

void FUN_0046b9f5(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    *param_1 = 0;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
  }
  return;
}


