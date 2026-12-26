
/* ==== FUN_0046299f @ 0046299f ==== 
 * signature: undefined __stdcall FUN_0046299f(int param_1)
 * body: 0046299f-004629cf
 */

void FUN_0046299f(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00502f4f(param_1 * 8,2);
  if ((piVar1 != (int *)0x0) && (0 < param_1)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 8;
      *(undefined2 *)(*piVar1 + -6 + iVar2) = 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


