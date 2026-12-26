
/* ==== thunk_FUN_10002790 @ 10001122 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002790(undefined4 param_1, int * param_2)
 * body: 10001122-10001126
 * thunk to: FUN_10002790
 */

undefined4 thunk_FUN_10002790(undefined4 param_1,int *param_2)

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
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[2] = 0;
  }
  return 0;
}


