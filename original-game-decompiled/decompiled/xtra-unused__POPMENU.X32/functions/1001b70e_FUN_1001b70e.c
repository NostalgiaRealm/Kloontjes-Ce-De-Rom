
/* ==== FUN_1001b70e @ 1001b70e ==== 
 * signature: undefined4 __cdecl FUN_1001b70e(int param_1, undefined4 param_2, int param_3)
 * body: 1001b70e-1001b7c8
 */

undefined4 __cdecl FUN_1001b70e(int param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  int local_34 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 1;
  local_34[3] = param_2;
  local_24 = param_1 + -1;
  local_20 = param_3 + -0x76c;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0;
  local_8 = FUN_1002f5b0(local_34);
  local_10 = FUN_1002f550(&local_10);
  if (local_10 == -1) {
    local_c = 1;
  }
  else {
    fVar1 = FUN_1002f530(local_10,local_8);
    if ((float10)0.0 < fVar1) {
      local_c = 1;
    }
  }
  return local_c;
}


