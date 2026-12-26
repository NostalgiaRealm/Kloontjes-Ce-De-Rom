
/* ==== FUN_0050ac10 @ 0050ac10 ==== 
 * signature: undefined4 __stdcall FUN_0050ac10(int param_1, int param_2)
 * body: 0050ac10-0050ac42
 */

undefined4 FUN_0050ac10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x14) < (short)param_2) {
    uVar1 = FUN_0050a770(param_1,param_2 - *(short *)(param_1 + 0x14),(int *)0x0);
    if ((char)uVar1 == '\0') {
      return 0x80040002;
    }
  }
  return 0;
}


