
/* ==== FUN_1001508d @ 1001508d ==== 
 * signature: int * __fastcall FUN_1001508d(int * param_1)
 * body: 1001508d-100150c8
 */

int * __fastcall FUN_1001508d(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 == (int *)0x0) || (param_1[7] == 0)) {
    param_1 = (int *)0x0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x6c))();
    piVar3 = param_1;
    if (iVar2 == 0) {
      param_1 = FUN_10014f80((int)param_1);
      piVar3 = param_1;
    }
    while (piVar1 = piVar3, piVar1 != (int *)0x0) {
      piVar3 = FUN_10014f80((int)piVar1);
      param_1 = piVar1;
    }
  }
  return param_1;
}


