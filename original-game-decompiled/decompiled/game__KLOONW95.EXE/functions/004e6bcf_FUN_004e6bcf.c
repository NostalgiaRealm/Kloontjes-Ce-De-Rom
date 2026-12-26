
/* ==== FUN_004e6bcf @ 004e6bcf ==== 
 * signature: undefined __stdcall FUN_004e6bcf(int * param_1, short param_2)
 * body: 004e6bcf-004e6c0f
 */

void FUN_004e6bcf(int *param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_004e6f9e(param_1);
  piVar2 = (int *)FUN_004591b0(param_1,1);
  if (0 < iVar1) {
    do {
      piVar2 = piVar2 + 1;
      iVar3 = FUN_004591b0(param_1,*piVar2);
      if (*(int *)(iVar3 + 4) == -9) {
        *(int *)(iVar3 + 4) = (int)param_2;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


