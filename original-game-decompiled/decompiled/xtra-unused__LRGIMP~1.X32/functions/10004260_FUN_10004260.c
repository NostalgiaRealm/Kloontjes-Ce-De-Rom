
/* ==== FUN_10004260 @ 10004260 ==== 
 * signature: undefined __fastcall FUN_10004260(int * param_1)
 * body: 10004260-100042a2
 */

void __fastcall FUN_10004260(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    if (param_1[4] != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_1[4]);
    }
    (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1]);
  }
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


