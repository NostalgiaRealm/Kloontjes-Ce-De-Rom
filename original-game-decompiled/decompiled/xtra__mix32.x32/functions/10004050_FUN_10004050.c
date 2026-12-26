
/* ==== FUN_10004050 @ 10004050 ==== 
 * signature: undefined4 __stdcall FUN_10004050(int * param_1, int * param_2)
 * body: 10004050-10004076
 */

undefined4 FUN_10004050(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = (int)param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return 0;
}


