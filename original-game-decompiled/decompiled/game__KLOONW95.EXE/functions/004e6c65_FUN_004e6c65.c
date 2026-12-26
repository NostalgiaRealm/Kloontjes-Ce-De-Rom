
/* ==== FUN_004e6c65 @ 004e6c65 ==== 
 * signature: undefined __stdcall FUN_004e6c65(int * param_1, char param_2)
 * body: 004e6c65-004e6cab
 */

void FUN_004e6c65(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == '\0') {
    piVar1 = (int *)FUN_004591b0(param_1,1);
    iVar2 = FUN_005030cf(*piVar1);
    *piVar1 = iVar2;
    if (0 < iVar2) {
      do {
        piVar1 = piVar1 + 1;
        iVar3 = FUN_005030cf(*piVar1);
        *piVar1 = iVar3;
        FUN_004e72f6(param_1,iVar3);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


