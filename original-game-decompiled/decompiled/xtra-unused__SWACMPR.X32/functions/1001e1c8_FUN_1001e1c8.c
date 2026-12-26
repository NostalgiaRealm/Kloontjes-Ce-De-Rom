
/* ==== FUN_1001e1c8 @ 1001e1c8 ==== 
 * signature: undefined4 __stdcall FUN_1001e1c8(undefined4 param_1, uint param_2)
 * body: 1001e1c8-1001e1ee
 */

undefined4 FUN_1001e1c8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1001e156();
    return in_EAX;
  }
  FUN_1001e156();
  return in_EAX;
}


