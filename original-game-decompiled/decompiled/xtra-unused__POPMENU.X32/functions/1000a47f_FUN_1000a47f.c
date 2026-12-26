
/* ==== FUN_1000a47f @ 1000a47f ==== 
 * signature: bool __fastcall FUN_1000a47f(int * param_1)
 * body: 1000a47f-1000a555
 */

bool __fastcall FUN_1000a47f(int *param_1)

{
  int iVar1;
  
  if (param_1[4] != 0) {
    iVar1 = FUN_10006ecd(param_1[4]);
    if (iVar1 == 0) {
      param_1[1] = 1;
    }
    else {
      iVar1 = FUN_10006f2b(param_1[4]);
      if (iVar1 == 0) {
        (**(code **)(*(int *)param_1[4] + 4))();
      }
      (**(code **)(*param_1 + 0x24))();
      (*(code *)**(undefined4 **)param_1[5])(param_1[4]);
      if (iVar1 == 0) {
        (**(code **)(*(int *)param_1[4] + 8))();
      }
      param_1[1] = 0;
    }
  }
  return param_1[1] == 0;
}


