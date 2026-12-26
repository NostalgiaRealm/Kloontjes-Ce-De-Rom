
/* ==== FUN_100315c0 @ 100315c0 ==== 
 * signature: int __stdcall FUN_100315c0(int * param_1)
 * body: 100315c0-10031617
 */

int FUN_100315c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1003783c != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1003783c);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1003783c)(param_1);
      return iVar2;
    }
  }
  return 0;
}


