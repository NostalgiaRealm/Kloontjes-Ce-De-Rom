
/* ==== FUN_1001e27c @ 1001e27c ==== 
 * signature: undefined4 __stdcall FUN_1001e27c(uint param_1)
 * body: 1001e27c-1001e2a2
 */

undefined4 FUN_1001e27c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1001e169();
    return in_EAX;
  }
  FUN_1001e169();
  return in_EAX;
}


