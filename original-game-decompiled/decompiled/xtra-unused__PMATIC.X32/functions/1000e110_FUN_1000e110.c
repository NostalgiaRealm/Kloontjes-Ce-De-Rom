
/* ==== FUN_1000e110 @ 1000e110 ==== 
 * signature: undefined4 __stdcall FUN_1000e110(undefined4 param_1, int * param_2)
 * body: 1000e110-1000e140
 */

undefined4 FUN_1000e110(undefined4 param_1,int *param_2)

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


