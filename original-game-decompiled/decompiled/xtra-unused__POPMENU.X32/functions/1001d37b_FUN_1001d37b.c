
/* ==== FUN_1001d37b @ 1001d37b ==== 
 * signature: int __cdecl FUN_1001d37b(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 1001d37b-1001d3b7;1001d3bd-1001d3ff
 */

int __cdecl FUN_1001d37b(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = FUN_1001c70f((int)param_1,param_2,&local_8);
  if (local_c == 0) {
    local_c = FUN_1001d257(param_1,local_8,param_3,param_4);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return local_c;
}


