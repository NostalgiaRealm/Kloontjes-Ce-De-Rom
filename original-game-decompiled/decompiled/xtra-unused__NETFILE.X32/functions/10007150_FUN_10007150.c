
/* ==== FUN_10007150 @ 10007150 ==== 
 * signature: undefined4 __stdcall FUN_10007150(int param_1, undefined4 param_2)
 * body: 10007150-10007173
 */

undefined4 FUN_10007150(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    return 0x80041090;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
  return uVar2;
}


