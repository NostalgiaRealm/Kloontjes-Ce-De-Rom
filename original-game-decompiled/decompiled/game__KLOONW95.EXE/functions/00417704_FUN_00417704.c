
/* ==== FUN_00417704 @ 00417704 ==== 
 * signature: undefined4 __stdcall FUN_00417704(undefined4 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00417704-0041775d
 */

undefined4 FUN_00417704(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined1 local_16 [8];
  undefined4 local_e;
  undefined4 local_a;
  
  local_24 = FUN_0041708d(param_1);
  local_a = 0x10;
  if (local_24 != 0) {
    local_1c = param_2;
    local_a = 0;
    local_20 = param_1;
    local_1a = param_3;
    local_e = param_4;
    _memset(local_16,0,8);
    FUN_004175f2(&local_24);
  }
  return local_a;
}


