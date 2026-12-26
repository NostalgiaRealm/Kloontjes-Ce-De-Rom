
/* ==== FUN_1048_07ce @ 1048:07ce ==== 
 * signature: bool __stdcall16far FUN_1048_07ce(int * param_1, undefined2 param_2, int * param_3)
 * body: 1048:07ce-1048:0806
 */

bool __stdcall16far FUN_1048_07ce(int *param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  iVar3 = 4;
  bVar6 = true;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    piVar2 = param_1;
    param_1 = param_1 + 1;
    piVar1 = piVar4;
    piVar4 = piVar4 + 1;
    bVar6 = *piVar1 == *piVar2;
  } while (bVar6);
  if (bVar6) {
    bVar6 = iVar3 == 0;
    do {
      if (iVar3 == 0) {
        return bVar6;
      }
      iVar3 = iVar3 + -1;
      piVar2 = param_1;
      param_1 = (int *)((int)param_1 + 1);
      piVar1 = piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
      bVar6 = true;
    } while ((char)*piVar1 == (char)*piVar2);
  }
  return false;
}


