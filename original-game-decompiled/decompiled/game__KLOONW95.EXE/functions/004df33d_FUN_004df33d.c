
/* ==== FUN_004df33d @ 004df33d ==== 
 * signature: uint __stdcall FUN_004df33d(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004df33d-004df367
 */

uint FUN_004df33d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  uVar2 = CONCAT22((short)((uint)param_1 >> 0x10),0x1f5);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,0);
    uVar2 = FUN_004df10c(uVar2);
  }
  return uVar2;
}


