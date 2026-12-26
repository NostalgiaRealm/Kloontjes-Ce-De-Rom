
/* ==== FUN_004907e8 @ 004907e8 ==== 
 * signature: short __stdcall FUN_004907e8(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004907e8-0049080a
 */

short FUN_004907e8(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_2 != 0) {
    sVar1 = FUN_00473719((short)param_2 + -1,param_3,param_4,param_5);
  }
  return sVar1;
}


