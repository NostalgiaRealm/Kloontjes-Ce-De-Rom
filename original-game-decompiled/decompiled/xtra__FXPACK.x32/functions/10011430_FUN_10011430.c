
/* ==== FUN_10011430 @ 10011430 ==== 
 * signature: undefined4 __stdcall FUN_10011430(int * param_1, int * param_2)
 * body: 10011430-10011473
 */

undefined4 FUN_10011430(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (((*param_2 == *param_1) && ((short)param_1[1] == (short)param_2[1])) &&
     (*(short *)((int)param_1 + 6) == *(short *)((int)param_2 + 6))) {
    iVar1 = 8;
    bVar4 = true;
    piVar2 = param_1 + 2;
    piVar3 = param_2 + 2;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = (char)*piVar2 == (char)*piVar3;
      piVar2 = (int *)((int)piVar2 + 1);
      piVar3 = (int *)((int)piVar3 + 1);
    } while (bVar4);
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}


