
/* ==== FUN_10008220 @ 10008220 ==== 
 * signature: int __stdcall FUN_10008220(undefined4 * param_1, undefined4 * param_2)
 * body: 10008220-10008265
 */

int FUN_10008220(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100263a0,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100263b0,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


