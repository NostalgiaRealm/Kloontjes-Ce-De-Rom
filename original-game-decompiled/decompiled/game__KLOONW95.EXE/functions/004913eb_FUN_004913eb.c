
/* ==== FUN_004913eb @ 004913eb ==== 
 * signature: undefined __stdcall FUN_004913eb(int * param_1)
 * body: 004913eb-004913fa
 */

void FUN_004913eb(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  }
  return;
}


