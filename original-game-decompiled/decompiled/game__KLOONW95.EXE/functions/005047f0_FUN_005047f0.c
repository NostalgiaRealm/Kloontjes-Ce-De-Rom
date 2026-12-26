
/* ==== FUN_005047f0 @ 005047f0 ==== 
 * signature: int * __cdecl FUN_005047f0(int param_1, int param_2, int * param_3, int param_4)
 * body: 005047f0-0050485c
 */

int * __cdecl FUN_005047f0(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  
  if (param_1 == 0) {
    param_1 = 0x10000;
  }
  if (param_2 == 0) {
    param_2 = 0x1000;
  }
  piVar1 = FUN_00505bb0(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_00525ef8;
    piVar1[1] = -0x35eef367;
    piVar1[4] = (int)param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))(param_3);
    }
    if (param_4 == 0) {
      param_4 = FUN_00505bd0();
    }
    piVar1[3] = param_4;
    piVar1[8] = param_1;
    piVar1[9] = param_2;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return piVar1;
}


