
/* ==== FUN_1002e854 @ 1002e854 ==== 
 * signature: undefined FUN_1002e854(void)
 * body: 1002e854-1002e887
 */

undefined4 FUN_1002e854(void)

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


