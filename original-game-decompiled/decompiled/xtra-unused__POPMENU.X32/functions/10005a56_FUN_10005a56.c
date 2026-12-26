
/* ==== FUN_10005a56 @ 10005a56 ==== 
 * signature: undefined4 __stdcall FUN_10005a56(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 10005a56-10005aa8;10005aae-10005b07
 */

undefined4 FUN_10005a56(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_4 == 1) {
    local_8 = *param_3 + -1;
  }
  else {
    local_8 = *param_3;
  }
  if ((local_8 < 0) || (2 < local_8)) {
    local_c = 0xffffe0aa;
  }
  else {
    local_c = FUN_10027649((void *)*param_2,local_8);
    if (param_4 != 1) {
      FUN_100206e0(param_1,60000,0);
      FUN_10020753(param_1);
      FUN_10020724(param_1);
    }
  }
  return local_c;
}


