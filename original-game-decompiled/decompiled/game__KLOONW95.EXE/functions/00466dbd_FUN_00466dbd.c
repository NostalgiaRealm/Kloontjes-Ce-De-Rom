
/* ==== FUN_00466dbd @ 00466dbd ==== 
 * signature: short __stdcall FUN_00466dbd(void)
 * body: 00466dbd-00466def
 */

short FUN_00466dbd(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (-1 < DAT_00536f60) {
    do {
      if ((&DAT_005340b0)[sVar1] != '\x02') {
        return (short)(char)(&DAT_00534090)[sVar1];
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= DAT_00536f60);
  }
  return -1;
}


