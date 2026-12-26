
/* ==== FUN_10005710 @ 10005710 ==== 
 * signature: undefined4 __cdecl FUN_10005710(undefined4 param_1, int * param_2)
 * body: 10005710-1000573e
 */

undefined4 __cdecl FUN_10005710(undefined4 param_1,int *param_2)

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


