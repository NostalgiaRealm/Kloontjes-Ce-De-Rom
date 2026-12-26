
/* ==== FUN_1000d5cc @ 1000d5cc ==== 
 * signature: int __cdecl FUN_1000d5cc(int param_1, int * param_2, undefined4 param_3)
 * body: 1000d5cc-1000d608;1000d60e-1000d668
 */

int __cdecl FUN_1000d5cc(int param_1,int *param_2,undefined4 param_3)

{
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = FUN_1000d669(param_1,param_2,&local_8);
  if ((local_c == 0) && (local_8 != (int *)0x0)) {
    local_c = (**(code **)(*local_8 + 0x14))(local_8,param_3);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return local_c;
}


