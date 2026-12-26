
/* ==== FUN_1002e754 @ 1002e754 ==== 
 * signature: undefined FUN_1002e754(void)
 * body: 1002e754-1002e787
 */

undefined4 FUN_1002e754(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


