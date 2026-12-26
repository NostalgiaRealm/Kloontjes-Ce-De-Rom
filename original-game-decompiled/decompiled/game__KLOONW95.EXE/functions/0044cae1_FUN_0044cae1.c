
/* ==== FUN_0044cae1 @ 0044cae1 ==== 
 * signature: undefined4 __stdcall FUN_0044cae1(int * param_1, undefined4 param_2, undefined4 param_3, uint * param_4)
 * body: 0044cae1-0044cb14
 */

undefined4 FUN_0044cae1(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  int local_8;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_3,param_2,&local_8);
    *param_4 = (uint)(local_8 != 0);
  }
  return uVar1;
}


