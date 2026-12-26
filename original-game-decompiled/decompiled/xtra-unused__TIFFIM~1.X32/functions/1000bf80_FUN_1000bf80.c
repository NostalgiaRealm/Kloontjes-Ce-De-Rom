
/* ==== FUN_1000bf80 @ 1000bf80 ==== 
 * signature: int * __cdecl FUN_1000bf80(int param_1, int param_2, int param_3)
 * body: 1000bf80-1000bff2
 */

int * __cdecl FUN_1000bf80(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (((DAT_1002fd1c != (int *)0x0) && (*DAT_1002fd1c == param_2)) &&
     ((param_3 == 0 || (DAT_1002fd1c[2] == param_3)))) {
    return DAT_1002fd1c;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1d0)) {
    piVar2 = *(int **)(param_1 + 0x1cc);
    do {
      piVar1 = (int *)*piVar2;
      if ((*piVar1 == param_2) && ((param_3 == 0 || (piVar1[2] == param_3)))) {
        DAT_1002fd1c = piVar1;
        return piVar1;
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1d0));
  }
  return (int *)0x0;
}


