
/* ==== FUN_1001c70f @ 1001c70f ==== 
 * signature: int __cdecl FUN_1001c70f(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1001c70f-1001c750;1001c756-1001c77b;1001c781-1001c7ad
 */

int __cdecl FUN_1001c70f(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_3 = 0;
  local_c = FUN_10019f77(param_1,&local_8);
  if (local_c == 0) {
    local_c = (**(code **)(*local_8 + 0x44))(local_8,param_2,param_3);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return local_c;
}


