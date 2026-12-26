
/* ==== FUN_1000af30 @ 1000af30 ==== 
 * signature: int __stdcall FUN_1000af30(int * param_1)
 * body: 1000af30-1000af87
 */

int FUN_1000af30(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_10011f7c != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_10011f7c);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10011f7c)(param_1);
      return iVar2;
    }
  }
  return 0;
}


