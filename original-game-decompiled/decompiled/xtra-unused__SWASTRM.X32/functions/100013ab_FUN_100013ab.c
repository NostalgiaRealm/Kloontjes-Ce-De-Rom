
/* ==== FUN_100013ab @ 100013ab ==== 
 * signature: int __stdcall FUN_100013ab(int param_1, undefined4 * param_2)
 * body: 100013ab-1000140a
 */

int FUN_100013ab(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 local_c [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1000d788,&local_8);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*local_8 + 0x10))(local_8,local_c), iVar1 == 0)) {
    *(undefined2 *)(param_1 + 0x1c) = local_c[0];
    iVar1 = 0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}


