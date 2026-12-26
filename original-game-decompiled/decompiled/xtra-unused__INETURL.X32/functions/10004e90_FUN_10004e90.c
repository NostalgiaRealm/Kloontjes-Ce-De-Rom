
/* ==== FUN_10004e90 @ 10004e90 ==== 
 * signature: undefined4 __cdecl FUN_10004e90(undefined4 * param_1)
 * body: 10004e90-10004f17
 */

undefined4 __cdecl FUN_10004e90(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  param_1[0x460] = 0;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,*param_1,param_1[1]);
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    param_1[2] = 0;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,*param_1);
    (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1]);
    param_1[1] = 0;
  }
  (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  return 1;
}


