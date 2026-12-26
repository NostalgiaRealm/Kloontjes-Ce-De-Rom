
/* ==== FUN_1000ef1e @ 1000ef1e ==== 
 * signature: undefined __cdecl FUN_1000ef1e(int * param_1, undefined4 * param_2, uint param_3)
 * body: 1000ef1e-1000ef67
 */

void __cdecl FUN_1000ef1e(int *param_1,undefined4 *param_2,uint param_3)

{
  uint local_c;
  undefined4 *local_8;
  
  local_8 = param_2;
  for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
    FUN_1000efe7(param_1,(void *)*local_8);
    local_8 = local_8 + 1;
  }
  return;
}


