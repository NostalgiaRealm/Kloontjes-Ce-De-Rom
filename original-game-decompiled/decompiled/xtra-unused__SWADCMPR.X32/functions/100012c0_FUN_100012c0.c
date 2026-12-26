
/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: uint __stdcall FUN_100012c0(int * param_1, undefined4 param_2, int param_3)
 * body: 100012c0-100012f8
 */

uint FUN_100012c0(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int local_8;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,&local_8);
  if (uVar1 == 0) {
    uVar1 = (param_3 == local_8) - 1 & 0x80040001;
  }
  return uVar1;
}


