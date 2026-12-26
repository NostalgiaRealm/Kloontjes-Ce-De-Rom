
/* ==== FUN_0050a160 @ 0050a160 ==== 
 * signature: undefined __stdcall FUN_0050a160(int param_1, uint param_2)
 * body: 0050a160-0050a18d
 */

void FUN_0050a160(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,param_2);
  }
  *(uint *)(param_1 + 0x38) = param_2;
  if ((param_2 & 1) != 0) {
    FUN_00509bb0(param_1);
  }
  return;
}


