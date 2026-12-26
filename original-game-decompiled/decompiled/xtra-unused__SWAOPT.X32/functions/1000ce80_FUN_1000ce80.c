
/* ==== FUN_1000ce80 @ 1000ce80 ==== 
 * signature: int __stdcall FUN_1000ce80(int * param_1)
 * body: 1000ce80-1000ced7
 */

int FUN_1000ce80(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1001a8d8 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1001a8d8);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1001a8d8)(param_1);
      return iVar2;
    }
  }
  return 0;
}


