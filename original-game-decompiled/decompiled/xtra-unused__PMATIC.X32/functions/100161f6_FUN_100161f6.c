
/* ==== FUN_100161f6 @ 100161f6 ==== 
 * signature: int __stdcall FUN_100161f6(int * param_1)
 * body: 100161f6-10016249
 */

int FUN_100161f6(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_10017b89();
    iVar3 = 1;
  }
  else {
    if ((DAT_1002c470 != (FARPROC)0x0) &&
       (bVar2 = FUN_10017b6f(DAT_1002c470), CONCAT31(extraout_var,bVar2) != 0)) {
      iVar3 = (*DAT_1002c470)(param_1);
      return iVar3;
    }
    iVar3 = 0;
  }
  return iVar3;
}


