
/* ==== FUN_1002e708 @ 1002e708 ==== 
 * signature: undefined4 __stdcall FUN_1002e708(undefined4 param_1, uint param_2)
 * body: 1002e708-1002e72e
 */

undefined4 FUN_1002e708(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


