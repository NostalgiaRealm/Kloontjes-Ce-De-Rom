
/* ==== FUN_1000dea8 @ 1000dea8 ==== 
 * signature: int __stdcall FUN_1000dea8(int * param_1)
 * body: 1000dea8-1000defb
 */

int FUN_1000dea8(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_1000eac3();
    iVar3 = 1;
  }
  else {
    if ((DAT_10023470 != (FARPROC)0x0) &&
       (bVar2 = FUN_1000eaa9(DAT_10023470), CONCAT31(extraout_var,bVar2) != 0)) {
      iVar3 = (*DAT_10023470)(param_1);
      return iVar3;
    }
    iVar3 = 0;
  }
  return iVar3;
}


