
/* ==== FUN_00509e00 @ 00509e00 ==== 
 * signature: uint __stdcall FUN_00509e00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00509e00-00509e66
 */

uint FUN_00509e00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  
  *param_4 = 0;
  piVar1 = *(int **)(param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) &&
     (uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2,param_3,param_4), uVar2 != 1)) {
    return uVar2;
  }
  uVar2 = FUN_00509bb0(param_1);
  if (uVar2 == 0) {
    if (*(code **)(param_1 + 0x18) != (code *)0x0) {
      uVar2 = (**(code **)(param_1 + 0x18))(param_2,param_3,param_4);
      return uVar2;
    }
    uVar2 = 0x8004000a;
  }
  return uVar2;
}


