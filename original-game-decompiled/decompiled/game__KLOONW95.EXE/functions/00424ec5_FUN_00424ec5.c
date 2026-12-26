
/* ==== FUN_00424ec5 @ 00424ec5 ==== 
 * signature: short __stdcall FUN_00424ec5(int param_1, int param_2)
 * body: 00424ec5-00424f15
 */

short FUN_00424ec5(int param_1,int param_2)

{
  short sVar1;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_0042643d(param_1,param_2);
    if (sVar1 == 0) {
      sVar1 = FUN_00424e66(param_1,param_2);
    }
  }
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_00425afb(param_1);
  return sVar1;
}


