
/* ==== FUN_004e78ab @ 004e78ab ==== 
 * signature: undefined4 __stdcall FUN_004e78ab(int * param_1, int param_2, int * param_3)
 * body: 004e78ab-004e78e3
 */

undefined4 FUN_004e78ab(int *param_1,int param_2,int *param_3)

{
  int in_EAX;
  uint uVar1;
  
  if (((param_1 != (int *)0x0) && (2 < param_2)) &&
     (in_EAX = FUN_004591d8(param_1), param_2 < in_EAX)) {
    uVar1 = FUN_004591b0(param_1,param_2 + 1);
    *param_3 = uVar1;
    return uVar1 & 0xffff0000;
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),0xffce);
}


