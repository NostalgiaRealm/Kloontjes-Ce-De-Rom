
/* ==== FUN_10026c60 @ 10026c60 ==== 
 * signature: int __stdcall FUN_10026c60(int * param_1)
 * body: 10026c60-10026cb7
 */

int FUN_10026c60(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_100350fc != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_100350fc);
    if (iVar2 != 0) {
      iVar2 = (*DAT_100350fc)(param_1);
      return iVar2;
    }
  }
  return 0;
}


