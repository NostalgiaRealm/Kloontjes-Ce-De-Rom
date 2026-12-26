
/* ==== FUN_004df5a8 @ 004df5a8 ==== 
 * signature: uint __stdcall FUN_004df5a8(int param_1)
 * body: 004df5a8-004df5ca
 */

uint FUN_004df5a8(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x1f5;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    uVar2 = FUN_004df10c(uVar2);
  }
  return uVar2;
}


