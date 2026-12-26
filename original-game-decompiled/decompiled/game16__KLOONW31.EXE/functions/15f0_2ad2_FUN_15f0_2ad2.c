
/* ==== FUN_15f0_2ad2 @ 15f0:2ad2 ==== 
 * signature: long __stdcall16far FUN_15f0_2ad2(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 15f0:2ad2-15f0:2b02;15f0:2b04-15f0:2b10;15f0:2b12-15f0:2b2c
 */

long __stdcall16far FUN_15f0_2ad2(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  long local_6;
  
  local_6 = 0;
  while( true ) {
    if (param_3 < 1) {
      FUN_14f0_0152();
      return -1;
    }
    if (*param_1 == param_4) break;
    local_6 = local_6 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  return local_6;
}


