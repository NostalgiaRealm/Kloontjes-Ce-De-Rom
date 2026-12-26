
/* ==== FUN_004db51a @ 004db51a ==== 
 * signature: uint __stdcall FUN_004db51a(int * param_1)
 * body: 004db51a-004db56d
 */

uint FUN_004db51a(int *param_1)

{
  int iVar1;
  undefined2 extraout_var;
  
  DAT_0052ad74 = 1;
  iVar1 = FUN_00503cb0(&DAT_00535750);
  if ((iVar1 == 0) && (DAT_00535750 < 0x2000)) {
    iVar1 = 1;
    FUN_00504010();
    DAT_0052ad74 = 0;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = DAT_00535750;
  }
  FUN_0040ced7();
  return CONCAT22(extraout_var,(short)iVar1);
}


