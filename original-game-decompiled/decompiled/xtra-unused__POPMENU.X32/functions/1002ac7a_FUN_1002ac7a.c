
/* ==== FUN_1002ac7a @ 1002ac7a ==== 
 * signature: undefined4 __stdcall FUN_1002ac7a(int param_1, int param_2, undefined4 * param_3, short * param_4)
 * body: 1002ac7a-1002ace0;1002ace6-1002adca
 */

undefined4 FUN_1002ac7a(int param_1,int param_2,undefined4 *param_3,short *param_4)

{
  short sVar1;
  undefined4 local_18;
  uint local_14;
  ushort local_10 [2];
  uint local_c;
  uint local_8;
  
  local_18 = 0;
  local_8 = 0;
  FUN_10006d90();
  *param_3 = 0;
  *param_4 = -1;
  local_c = FUN_1001684a(param_2);
  if (local_c == 0) {
    local_18 = 0xffffdec9;
  }
  else {
    for (local_14 = 0; local_14 <= local_c; local_14 = local_14 + (int)sVar1) {
      FUN_1002cf70(local_10,(ushort *)(local_14 + param_2));
      if (((local_10[0] == 0x3b) || (local_10[0] == 0x5b)) || (local_10[0] == 0)) {
        local_8 = local_14;
        if (local_10[0] == 0x5b) {
          *param_3 = 1;
          sVar1 = FUN_10009d60();
          *param_4 = sVar1 + (short)local_14;
        }
        break;
      }
      sVar1 = FUN_10009d60();
    }
    if (0xfa < local_8) {
      local_8 = 0xfa;
    }
    FUN_10016527(param_1,param_2,local_8,1);
  }
  return local_18;
}


