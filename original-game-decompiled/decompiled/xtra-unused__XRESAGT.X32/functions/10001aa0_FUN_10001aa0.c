
/* ==== FUN_10001aa0 @ 10001aa0 ==== 
 * signature: int __stdcall FUN_10001aa0(int param_1, undefined4 param_2)
 * body: 10001aa0-10001af1
 */

int FUN_10001aa0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0xc))(local_4,param_2);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001ad8;
  }
  iVar2 = iVar1;
LAB_10001ad8:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}


