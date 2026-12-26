
/* ==== FUN_1000ef10 @ 1000ef10 ==== 
 * signature: undefined4 __stdcall FUN_1000ef10(uint param_1, short param_2)
 * body: 1000ef10-1000ef4c
 */

undefined4 FUN_1000ef10(uint param_1,short param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)((param_1 % 10) * 0xb + (int)param_2 + param_1 % 0x39b);
  return CONCAT22((short)(uVar1 / 1000 >> 0x10),(short)(uVar1 % 1000));
}


