
/* ==== FUN_1488_0d76 @ 1488:0d76 ==== 
 * signature: long __stdcall16far FUN_1488_0d76(long param_1, long param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1488:0d76-1488:0ddf
 */

long __stdcall16far FUN_1488_0d76(long param_1,long param_2,undefined2 *param_3,undefined2 param_4)

{
  long local_a;
  long local_6;
  
  local_6 = FUN_1078_06d2(param_1,param_2,(undefined2 *)CONCAT22(param_4,param_3));
  if (local_6 == -1) {
    local_6 = FUN_15c8_ebb4(param_2,(undefined2 *)CONCAT22(param_4,param_3));
    if (local_6 == -1) {
      return local_a;
    }
    FUN_1488_0a46(param_1,param_2,local_6,(undefined2 *)CONCAT22(param_4,param_3));
  }
  return local_6;
}


