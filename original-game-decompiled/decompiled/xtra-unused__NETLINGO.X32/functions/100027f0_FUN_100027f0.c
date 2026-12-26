
/* ==== FUN_100027f0 @ 100027f0 ==== 
 * signature: int __stdcall FUN_100027f0(undefined4 * param_1, undefined4 * param_2)
 * body: 100027f0-10002835
 */

int FUN_100027f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013180,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013190,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


