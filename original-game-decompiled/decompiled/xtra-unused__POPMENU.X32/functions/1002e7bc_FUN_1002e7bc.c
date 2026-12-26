
/* ==== FUN_1002e7bc @ 1002e7bc ==== 
 * signature: undefined4 __stdcall FUN_1002e7bc(uint param_1)
 * body: 1002e7bc-1002e807
 */

undefined4 FUN_1002e7bc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1002e6a9();
    return in_EAX;
  }
  FUN_1002e6a9();
  return in_EAX;
}


