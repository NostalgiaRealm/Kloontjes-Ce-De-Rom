
/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: int __stdcall FUN_10001d40(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 10001d40-10001db9
 */

int FUN_10001d40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_10001b00(*(int *)(param_1 + 4),(int *)&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x20))
                      (local_4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_10001da0;
  }
  iVar2 = iVar1;
LAB_10001da0:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar2;
}


