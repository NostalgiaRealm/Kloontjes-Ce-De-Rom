
/* ==== FUN_0045918d @ 0045918d ==== 
 * signature: int __stdcall FUN_0045918d(int * param_1, int param_2)
 * body: 0045918d-004591af
 */

int FUN_0045918d(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*param_1 + 8) + *param_1);
  iVar1 = 0;
  if (param_2 < *piVar2) {
    iVar1 = piVar2[param_2 + 4] - piVar2[param_2 + 3];
  }
  return iVar1;
}


