
/* ==== FUN_0042e995 @ 0042e995 ==== 
 * signature: int __stdcall FUN_0042e995(int param_1, short param_2)
 * body: 0042e995-0042e9c8
 */

int FUN_0042e995(int param_1,short param_2)

{
  int extraout_EAX;
  int local_8;
  
  FUN_004dfe9e(param_1,param_2);
  local_8 = extraout_EAX;
  if (extraout_EAX != 0) {
    FUN_004a830a(&local_8);
    FUN_004e0a8f(extraout_EAX);
  }
  return local_8;
}


