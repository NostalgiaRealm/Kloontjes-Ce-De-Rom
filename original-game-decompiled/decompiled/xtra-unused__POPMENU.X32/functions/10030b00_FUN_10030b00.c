
/* ==== FUN_10030b00 @ 10030b00 ==== 
 * signature: int __stdcall FUN_10030b00(int * param_1)
 * body: 10030b00-10030b57
 */

int FUN_10030b00(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_10033c80();
    return 1;
  }
  if (DAT_100437a0 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_100437a0);
    if (iVar2 != 0) {
      iVar2 = (*DAT_100437a0)(param_1);
      return iVar2;
    }
  }
  return 0;
}


