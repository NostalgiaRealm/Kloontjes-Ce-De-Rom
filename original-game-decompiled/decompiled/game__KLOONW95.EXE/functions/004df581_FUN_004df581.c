
/* ==== FUN_004df581 @ 004df581 ==== 
 * signature: uint __stdcall FUN_004df581(int param_1, undefined4 param_2)
 * body: 004df581-004df5a7
 */

uint FUN_004df581(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x1f5;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2);
    uVar2 = FUN_004df10c(uVar2);
  }
  return uVar2;
}


