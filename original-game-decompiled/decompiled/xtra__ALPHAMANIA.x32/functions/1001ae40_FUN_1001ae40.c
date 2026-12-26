
/* ==== FUN_1001ae40 @ 1001ae40 ==== 
 * signature: undefined __stdcall FUN_1001ae40(int * param_1, int * param_2)
 * body: 1001ae40-1001ae85
 */

void FUN_1001ae40(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_2[1];
  if (param_2[1] <= param_1[1]) {
    iVar1 = param_1[1];
  }
  param_1[1] = iVar1;
  iVar1 = *param_2;
  if (*param_2 <= *param_1) {
    iVar1 = *param_1;
  }
  *param_1 = iVar1;
  iVar1 = param_2[3];
  if (param_1[3] <= param_2[3]) {
    iVar1 = param_1[3];
  }
  param_1[3] = iVar1;
  iVar1 = param_2[2];
  if (param_1[2] <= param_2[2]) {
    iVar1 = param_1[2];
  }
  param_1[2] = iVar1;
  return;
}


