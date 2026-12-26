
/* ==== FUN_10001c20 @ 10001c20 ==== 
 * signature: int __stdcall FUN_10001c20(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001c20-10001c76
 */

int FUN_10001c20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x14))(local_4,param_2,param_3);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001c5d;
  }
  iVar2 = iVar1;
LAB_10001c5d:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}


