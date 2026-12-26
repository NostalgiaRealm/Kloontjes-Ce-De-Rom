
/* ==== FUN_0046cd2a @ 0046cd2a ==== 
 * signature: undefined4 __stdcall FUN_0046cd2a(int * param_1)
 * body: 0046cd2a-0046cd3f
 */

int * FUN_0046cd2a(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 8) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),1), *piVar1 != 0x2e
     )) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


