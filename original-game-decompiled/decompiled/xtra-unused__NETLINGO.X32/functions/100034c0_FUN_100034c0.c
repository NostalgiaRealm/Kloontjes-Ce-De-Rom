
/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: int __stdcall FUN_100034c0(int param_1, char * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100034c0-10003530
 */

int FUN_100034c0(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  *param_4 = 0;
  *param_2 = '\0';
  iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x20))(local_4,param_2,param_3,param_4);
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (*param_2 == '\0') {
    *param_4 = 0;
  }
  return iVar1;
}


