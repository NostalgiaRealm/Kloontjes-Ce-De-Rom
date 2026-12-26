
/* ==== FUN_1000dd90 @ 1000dd90 ==== 
 * signature: int __stdcall FUN_1000dd90(undefined4 * param_1, undefined4 * param_2)
 * body: 1000dd90-1000ddd5
 */

int FUN_1000dd90(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10030170,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10030180,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


