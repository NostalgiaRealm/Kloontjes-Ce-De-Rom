
/* ==== FUN_10007750 @ 10007750 ==== 
 * signature: uint __stdcall FUN_10007750(int * param_1, int param_2, int param_3)
 * body: 10007750-1000778d
 */

uint FUN_10007750(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 local_4 [4];
  
  uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,local_4);
  if (uVar1 == 0) {
    uVar1 = (param_2 == param_3) - 1 & 0x80040014;
  }
  return uVar1;
}


