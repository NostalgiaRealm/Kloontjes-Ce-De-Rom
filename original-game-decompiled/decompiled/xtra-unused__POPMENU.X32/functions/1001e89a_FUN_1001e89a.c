
/* ==== FUN_1001e89a @ 1001e89a ==== 
 * signature: int __cdecl FUN_1001e89a(int * param_1, int * param_2, undefined4 param_3)
 * body: 1001e89a-1001e8cd;1001e8d3-1001e90e;1001e914-1001e945;1001e94b-1001e96b
 */

int __cdecl FUN_1001e89a(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_c = (int *)0x0;
  iVar1 = (**(code **)(*param_2 + 0x24))(param_2,&local_10);
  if (iVar1 == 0) {
    local_14 = 1;
    while ((local_14 <= local_10 &&
           (iVar1 = (**(code **)(*param_2 + 0x28))(param_2,local_14,&local_c), iVar1 == 0))) {
      local_8 = FUN_1001e96c(param_1,local_c,param_3);
      (**(code **)(*local_c + 8))(local_c);
      if (local_8 != 0) {
        return local_8;
      }
      local_14 = local_14 + 1;
    }
  }
  return local_8;
}


