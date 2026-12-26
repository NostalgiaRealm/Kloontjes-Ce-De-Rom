
/* ==== FUN_00479a8c @ 00479a8c ==== 
 * signature: undefined8 __stdcall FUN_00479a8c(int param_1, int param_2)
 * body: 00479a8c-00479ad4
 */

undefined8 FUN_00479a8c(int param_1,int param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  if (param_1 == 4) {
    local_8 = -2 - param_2;
    if (-2 < local_8) {
      local_8 = -2;
    }
  }
  else if (param_1 != 8) {
    FUN_004816b1(7);
  }
  return CONCAT44(local_8,param_1);
}


