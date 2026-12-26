
/* ==== FUN_004fb952 @ 004fb952 ==== 
 * signature: int __stdcall FUN_004fb952(int * param_1, short param_2)
 * body: 004fb952-004fb978
 */

int FUN_004fb952(int *param_1,short param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(*(int *)*param_1 + *param_1);
  if (param_2 < *psVar2) {
    iVar1 = *(int *)(psVar2 + param_2 * 2 + 3) - *(int *)(psVar2 + param_2 * 2 + 1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


