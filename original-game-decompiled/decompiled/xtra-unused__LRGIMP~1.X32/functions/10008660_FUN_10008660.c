
/* ==== FUN_10008660 @ 10008660 ==== 
 * signature: int __stdcall FUN_10008660(int * param_1)
 * body: 10008660-100086b7
 */

int FUN_10008660(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1000d3ac != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1000d3ac);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1000d3ac)(param_1);
      return iVar2;
    }
  }
  return 0;
}


