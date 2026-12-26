
/* ==== FUN_1001a8c0 @ 1001a8c0 ==== 
 * signature: int __stdcall FUN_1001a8c0(int * param_1)
 * body: 1001a8c0-1001a917
 */

int FUN_1001a8c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_10032b94 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_10032b94);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10032b94)(param_1);
      return iVar2;
    }
  }
  return 0;
}


