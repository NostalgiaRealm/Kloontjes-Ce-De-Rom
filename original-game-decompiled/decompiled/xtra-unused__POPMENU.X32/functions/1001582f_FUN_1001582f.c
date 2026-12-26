
/* ==== FUN_1001582f @ 1001582f ==== 
 * signature: undefined __fastcall FUN_1001582f(int * param_1)
 * body: 1001582f-10015924
 */

void __fastcall FUN_1001582f(int *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1[10];
  FUN_1000ff6d(param_1);
  if (local_8 == 0) {
    (**(code **)(*param_1 + 0x54))(0x10);
    local_c = 0x10;
    local_10 = 0x60;
    local_14 = 3;
    local_18 = 0x11;
    (**(code **)(*param_1 + 0x58))(&local_18,&local_14,&local_10,&local_c);
  }
  (**(code **)(*(int *)(param_1[0x28] + 8) + 0x18))(param_1 + 0x11,param_1 + 0x2b,param_1);
  (**(code **)(*(int *)(param_1[0x28] + 8) + 0x24))(param_1 + 0x11,param_1 + 0x2b,param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


