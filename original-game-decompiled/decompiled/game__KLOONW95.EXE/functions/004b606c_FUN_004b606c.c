
/* ==== FUN_004b606c @ 004b606c ==== 
 * signature: short __stdcall FUN_004b606c(void)
 * body: 004b606c-004b6099
 */

short FUN_004b606c(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (((&DAT_00536a00)[sVar1 * 0xe] & 1) == 0) {
      (&DAT_00536a00)[sVar1 * 0xe] = (&DAT_00536a00)[sVar1 * 0xe] | 1;
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x20);
  return -1;
}


