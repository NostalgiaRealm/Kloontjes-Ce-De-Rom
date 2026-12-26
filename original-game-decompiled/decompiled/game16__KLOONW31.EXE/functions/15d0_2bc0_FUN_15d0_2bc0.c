
/* ==== FUN_15d0_2bc0 @ 15d0:2bc0 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_2bc0(long * param_1, long param_2, long * param_3, undefined2 param_4)
 * body: 15d0:2bc0-15d0:2c18
 */

undefined2 __stdcall16far FUN_15d0_2bc0(long *param_1,long param_2,long *param_3,undefined2 param_4)

{
  long local_a;
  
  local_a = 0;
  while( true ) {
    if (*param_3 == 0) {
      *param_1 = 0;
      return 0;
    }
    if (*param_3 == param_2) break;
    local_a = local_a + 1;
    param_3 = param_3 + 1;
  }
  *param_1 = local_a;
  return (int)CONCAT31((int3)((ulong)local_a >> 8),1);
}


