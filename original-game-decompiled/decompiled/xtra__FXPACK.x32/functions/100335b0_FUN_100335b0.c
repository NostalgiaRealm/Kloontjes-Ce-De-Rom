
/* ==== FUN_100335b0 @ 100335b0 ==== 
 * signature: undefined8 __cdecl FUN_100335b0(int param_1, int param_2)
 * body: 100335b0-100335ea
 */

undefined8 __cdecl FUN_100335b0(int param_1,int param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1 / param_2;
  local_4 = param_1 % param_2;
  if ((param_1 < 0) && (0 < local_4)) {
    local_8 = local_8 + 1;
    local_4 = local_4 - param_2;
  }
  return CONCAT44(local_4,local_8);
}


