
/* ==== FUN_0051cb6f @ 0051cb6f ==== 
 * signature: undefined __stdcall FUN_0051cb6f(int * param_1)
 * body: 0051cb6f-0051cbd7
 */

void FUN_0051cb6f(int *param_1)

{
  int *piVar1;
  short sVar2;
  
  sVar2 = (short)param_1[0x5bd];
  if ((((sVar2 != 2) || (param_1[0x5d5] != 0)) && (sVar2 != 0)) &&
     ((sVar2 != 3 && (piVar1 = (int *)((int)param_1 + 0x173a), *piVar1 == 0)))) {
    *piVar1 = 1;
    FUN_0051f474(param_1);
    *piVar1 = 0;
  }
  sVar2 = (short)param_1[0x5bd];
  if (((sVar2 == 0) || (sVar2 == 3)) || (sVar2 == 2)) {
    FUN_0051cb16((int)param_1);
  }
  return;
}


