
/* ==== FUN_0046ba0e @ 0046ba0e ==== 
 * signature: undefined __stdcall FUN_0046ba0e(undefined4 * param_1)
 * body: 0046ba0e-0046ba29
 */

void FUN_0046ba0e(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\x1f') {
    *param_1 = 0;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  return;
}


