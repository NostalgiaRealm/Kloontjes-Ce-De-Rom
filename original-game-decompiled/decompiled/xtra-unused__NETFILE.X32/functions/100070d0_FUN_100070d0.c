
/* ==== FUN_100070d0 @ 100070d0 ==== 
 * signature: undefined4 __stdcall FUN_100070d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100070d0-100070fd
 */

undefined4 FUN_100070d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    return 0x80041090;
  }
  uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3,param_4);
  return uVar2;
}


