
/* ==== FUN_0048efba @ 0048efba ==== 
 * signature: undefined __stdcall FUN_0048efba(int * param_1, int * param_2)
 * body: 0048efba-0048f032
 */

void FUN_0048efba(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  byte local_10c [264];
  
  *param_2 = 0;
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_004821a8((undefined4 *)param_1[1],local_10c);
    piVar2 = FUN_0049a4d5(local_10c);
  }
  else {
    if (iVar1 == 4) {
      iVar1 = param_1[1];
    }
    else {
      if (iVar1 != 9) goto LAB_0048f01a;
      lVar3 = __ftol();
      iVar1 = (int)lVar3;
    }
    piVar2 = (int *)FUN_0049a543(iVar1);
  }
  *param_2 = (int)piVar2;
LAB_0048f01a:
  if (*param_2 == 0) {
    FUN_004816b1(0x27);
  }
  return;
}


