
/* ==== FUN_0049ac11 @ 0049ac11 ==== 
 * signature: undefined __stdcall FUN_0049ac11(undefined4 * param_1, short param_2, short param_3, char param_4)
 * body: 0049ac11-0049ac99
 */

void FUN_0049ac11(undefined4 *param_1,short param_2,short param_3,char param_4)

{
  undefined4 uVar1;
  undefined2 local_24;
  undefined4 local_22;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined2 local_18;
  int local_16;
  undefined2 local_12;
  int local_10;
  undefined *local_c;
  undefined4 local_8;
  
  FUN_004dc5bc(&local_c);
  if (param_4 != '\0') {
    local_8 = FUN_00429985();
    uVar1 = FUN_004292ff();
    FUN_0042998d(uVar1);
  }
  local_24 = 4;
  local_22 = 0;
  local_1c = 0x5d;
  local_1e = 8;
  local_16 = (int)param_2;
  local_18 = 4;
  local_12 = 4;
  local_10 = (int)param_3;
  (**(code **)*param_1)(3,&local_24,0xff42,param_1);
  FUN_004debdf(local_c);
  if (param_4 != '\0') {
    FUN_0042998d(local_8);
  }
  return;
}


