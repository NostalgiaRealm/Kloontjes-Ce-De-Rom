
/* ==== FUN_100240d8 @ 100240d8 ==== 
 * signature: undefined4 __stdcall FUN_100240d8(void)
 * body: 100240d8-1002410b
 */

undefined4 FUN_100240d8(void)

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


