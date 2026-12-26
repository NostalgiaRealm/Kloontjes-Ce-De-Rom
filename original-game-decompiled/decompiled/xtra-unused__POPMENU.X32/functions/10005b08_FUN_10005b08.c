
/* ==== FUN_10005b08 @ 10005b08 ==== 
 * signature: undefined4 __stdcall FUN_10005b08(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 10005b08-10005b5a;10005b60-10005b9a
 */

undefined4 FUN_10005b08(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_4 == 1) {
    local_8 = *param_3 + -1;
  }
  else {
    local_8 = *param_3;
  }
  if ((local_8 < 0) || (5 < local_8)) {
    local_c = 0xffffe0aa;
  }
  else {
    local_c = FUN_1002770d((void *)*param_2,local_8);
    if (param_4 != 1) {
      FUN_10020753(param_1);
    }
  }
  return local_c;
}


