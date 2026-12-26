
/* ==== FUN_100189c0 @ 100189c0 ==== 
 * signature: undefined __stdcall FUN_100189c0(undefined4 param_1, int * param_2)
 * body: 100189c0-100189eb
 */

void FUN_100189c0(undefined4 param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) &&
     ((*(short *)(*(int *)(*param_2 + 0x44) + 0x1e) != -1 || (param_2[2] = 0, param_2[3] == 1)))) {
    param_2[2] = 1;
  }
  return;
}


