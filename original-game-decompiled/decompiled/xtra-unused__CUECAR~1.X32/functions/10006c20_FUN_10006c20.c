
/* ==== FUN_10006c20 @ 10006c20 ==== 
 * signature: int __stdcall FUN_10006c20(int * param_1)
 * body: 10006c20-10006c77
 */

int FUN_10006c20(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1001d1c8 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1001d1c8);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1001d1c8)(param_1);
      return iVar2;
    }
  }
  return 0;
}


