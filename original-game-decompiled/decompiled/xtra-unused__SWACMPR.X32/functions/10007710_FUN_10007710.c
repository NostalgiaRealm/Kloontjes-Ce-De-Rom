
/* ==== FUN_10007710 @ 10007710 ==== 
 * signature: uint __stdcall FUN_10007710(int * param_1, int param_2, int param_3)
 * body: 10007710-1000774d
 */

uint FUN_10007710(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 local_4 [4];
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,local_4);
  if (uVar1 == 0) {
    uVar1 = (param_2 == param_3) - 1 & 0x80040014;
  }
  return uVar1;
}


