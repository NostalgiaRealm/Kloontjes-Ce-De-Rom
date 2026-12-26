
/* ==== FUN_004e6cac @ 004e6cac ==== 
 * signature: undefined __stdcall FUN_004e6cac(int * param_1)
 * body: 004e6cac-004e6ceb
 */

void FUN_004e6cac(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_004591b0(param_1,1);
  iVar3 = *piVar1;
  iVar2 = FUN_005030cf(iVar3);
  *piVar1 = iVar2;
  if (0 < iVar3) {
    do {
      piVar1 = piVar1 + 1;
      FUN_004e7424(param_1,*piVar1);
      iVar2 = FUN_005030cf(*piVar1);
      *piVar1 = iVar2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


