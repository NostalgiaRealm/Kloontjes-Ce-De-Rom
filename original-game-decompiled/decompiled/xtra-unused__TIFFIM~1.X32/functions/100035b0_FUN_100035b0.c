
/* ==== FUN_100035b0 @ 100035b0 ==== 
 * signature: undefined __fastcall FUN_100035b0(int * param_1)
 * body: 100035b0-100035f0
 */

void __fastcall FUN_100035b0(int *param_1)

{
  int *piVar1;
  
  if (param_1[2] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_1[2]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_1[3]);
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_1[4]);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


