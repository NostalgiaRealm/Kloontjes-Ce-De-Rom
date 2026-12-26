
/* ==== FUN_10005d3b @ 10005d3b ==== 
 * signature: int __stdcall FUN_10005d3b(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 10005d3b-10005d8d;10005d93-10005ddc
 */

int FUN_10005d3b(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_4 == 1) {
    local_8 = *param_3 + -1;
  }
  else {
    local_8 = *param_3;
  }
  if ((local_8 < 0) || (7 < local_8)) {
    local_c = -0x1f56;
  }
  else {
    local_c = (**(code **)(*(int *)*param_2 + 0x38))(local_8);
    if ((param_4 != 1) && (local_c == 0)) {
      FUN_10020753(param_1);
    }
  }
  return local_c;
}


