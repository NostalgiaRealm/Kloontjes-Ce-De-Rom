
/* ==== FUN_0046ce76 @ 0046ce76 ==== 
 * signature: undefined4 __stdcall FUN_0046ce76(int * param_1)
 * body: 0046ce76-0046ce8b
 */

int * FUN_0046ce76(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 8) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),1), *piVar1 != 6))
  {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


