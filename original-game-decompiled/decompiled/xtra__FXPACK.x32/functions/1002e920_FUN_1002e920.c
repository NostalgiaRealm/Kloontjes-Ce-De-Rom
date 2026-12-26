
/* ==== FUN_1002e920 @ 1002e920 ==== 
 * signature: int __stdcall FUN_1002e920(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1002e920-1002e966
 */

int FUN_1002e920(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)*param_1)(param_3);
  iVar2 = FUN_1002e400((int)param_1);
  iVar3 = FUN_1002e3f0((int)param_1);
  return iVar1 + param_1[0xf] * (iVar2 >> 1) + param_1[0xb] * (iVar3 >> 1);
}


