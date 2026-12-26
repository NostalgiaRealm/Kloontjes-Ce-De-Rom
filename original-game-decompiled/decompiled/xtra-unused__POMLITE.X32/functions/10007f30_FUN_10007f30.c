
/* ==== FUN_10007f30 @ 10007f30 ==== 
 * signature: int __stdcall FUN_10007f30(undefined4 * param_1, undefined4 * param_2)
 * body: 10007f30-10007f75
 */

int FUN_10007f30(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10026480,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10026490,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


