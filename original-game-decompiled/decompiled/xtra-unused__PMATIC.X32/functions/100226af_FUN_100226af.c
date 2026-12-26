
/* ==== FUN_100226af @ 100226af ==== 
 * signature: undefined __stdcall FUN_100226af(undefined4 param_1, int * param_2)
 * body: 100226af-100226da
 */

void FUN_100226af(undefined4 param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) &&
     ((*(short *)(*(int *)(*param_2 + 0x44) + 0x1e) != -1 || (param_2[2] = 0, param_2[3] == 1)))) {
    param_2[2] = 1;
  }
  return;
}


