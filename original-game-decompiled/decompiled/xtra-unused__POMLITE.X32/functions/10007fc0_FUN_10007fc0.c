
/* ==== FUN_10007fc0 @ 10007fc0 ==== 
 * signature: undefined4 __stdcall FUN_10007fc0(undefined4 param_1, int * param_2)
 * body: 10007fc0-10007ff0
 */

undefined4 FUN_10007fc0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}


