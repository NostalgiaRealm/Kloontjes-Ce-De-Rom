
/* ==== FUN_10007790 @ 10007790 ==== 
 * signature: undefined __fastcall FUN_10007790(int * param_1)
 * body: 10007790-100077af
 */

void __fastcall FUN_10007790(int *param_1)

{
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(1);
  }
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))(1);
  }
  return;
}


