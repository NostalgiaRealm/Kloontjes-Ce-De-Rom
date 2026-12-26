
/* ==== FUN_0049502c @ 0049502c ==== 
 * signature: short __stdcall FUN_0049502c(undefined4 param_1)
 * body: 0049502c-00495077
 */

short FUN_0049502c(undefined4 param_1)

{
  char *pcVar1;
  short sVar2;
  
  sVar2 = 6;
  while (((pcVar1 = (char *)(sVar2 * 0x18 + 0xfa8 + DAT_0052e60a), *pcVar1 != '\x10' ||
          (*(short *)(pcVar1 + 4) != (short)param_1)) || (*(short *)(pcVar1 + 6) != param_1._2_2_)))
  {
    sVar2 = sVar2 + 1;
    if (0x7d < sVar2) {
      return -1;
    }
  }
  return sVar2;
}


