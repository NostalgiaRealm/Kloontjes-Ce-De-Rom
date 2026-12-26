
/* ==== FUN_1000e080 @ 1000e080 ==== 
 * signature: int __stdcall FUN_1000e080(undefined4 * param_1, undefined4 * param_2)
 * body: 1000e080-1000e0c5
 */

int FUN_1000e080(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10030090,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100300a0,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


