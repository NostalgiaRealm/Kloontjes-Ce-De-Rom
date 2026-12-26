
/* ==== FUN_1002e888 @ 1002e888 ==== 
 * signature: undefined FUN_1002e888(void)
 * body: 1002e888-1002e8bb
 */

undefined4 FUN_1002e888(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1002e6a9();
    return in_EAX;
  }
  FUN_1002e6a9();
  return in_EAX;
}


