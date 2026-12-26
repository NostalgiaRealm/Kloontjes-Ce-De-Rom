
/* ==== FUN_1002e6bc @ 1002e6bc ==== 
 * signature: undefined4 __stdcall FUN_1002e6bc(uint param_1)
 * body: 1002e6bc-1002e6e2
 */

undefined4 FUN_1002e6bc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


