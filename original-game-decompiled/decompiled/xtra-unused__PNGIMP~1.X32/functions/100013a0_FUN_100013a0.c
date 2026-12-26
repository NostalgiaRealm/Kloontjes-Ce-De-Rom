
/* ==== FUN_100013a0 @ 100013a0 ==== 
 * signature: undefined __fastcall FUN_100013a0(int * param_1)
 * body: 100013a0-100013df
 */

void __fastcall FUN_100013a0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    if (*param_1 != 0) {
      (**(code **)(*piVar1 + 0x10))(piVar1,*param_1);
    }
    if (param_1[1] != 0) {
      (**(code **)(*(int *)param_1[2] + 0x10))((int *)param_1[2],param_1[1]);
    }
    (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2]);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


