
/* ==== FUN_15e0_d64c @ 15e0:d64c ==== 
 * signature: int __stdcall16far FUN_15e0_d64c(int * param_1, int param_2)
 * body: 15e0:d64c-15e0:d676;15e0:d678-15e0:d680;15e0:d682-15e0:d688
 */

int __stdcall16far FUN_15e0_d64c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1;
  iVar1 = 1;
  if (0 < *param_1) {
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *param_1);
  }
  return 0;
}


