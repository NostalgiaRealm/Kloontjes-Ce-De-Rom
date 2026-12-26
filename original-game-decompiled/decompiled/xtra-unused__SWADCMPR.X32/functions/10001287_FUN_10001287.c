
/* ==== FUN_10001287 @ 10001287 ==== 
 * signature: uint __stdcall FUN_10001287(int * param_1, undefined4 param_2, int param_3)
 * body: 10001287-100012bf
 */

uint FUN_10001287(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int local_8;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,&local_8);
  if (uVar1 == 0) {
    uVar1 = (local_8 == param_3) - 1 & 0x80040001;
  }
  return uVar1;
}


