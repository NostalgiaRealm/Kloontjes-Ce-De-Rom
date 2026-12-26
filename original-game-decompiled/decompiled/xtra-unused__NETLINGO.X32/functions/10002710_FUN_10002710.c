
/* ==== FUN_10002710 @ 10002710 ==== 
 * signature: int __stdcall FUN_10002710(undefined4 * param_1, undefined4 * param_2)
 * body: 10002710-10002772
 */

int FUN_10002710(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013070,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013040,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100130e0,param_2 + 2);
  if (iVar1 != 0) {
    param_2[2] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


