
/* ==== FUN_1002e808 @ 1002e808 ==== 
 * signature: undefined4 __stdcall FUN_1002e808(undefined4 param_1, uint param_2)
 * body: 1002e808-1002e82e
 */

undefined4 FUN_1002e808(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1002e6a9();
    return in_EAX;
  }
  FUN_1002e6a9();
  return in_EAX;
}


