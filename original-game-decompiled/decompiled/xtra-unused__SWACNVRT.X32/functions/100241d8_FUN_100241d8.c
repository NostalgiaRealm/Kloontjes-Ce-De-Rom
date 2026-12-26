
/* ==== FUN_100241d8 @ 100241d8 ==== 
 * signature: undefined4 __stdcall FUN_100241d8(void)
 * body: 100241d8-1002420b
 */

undefined4 FUN_100241d8(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}


