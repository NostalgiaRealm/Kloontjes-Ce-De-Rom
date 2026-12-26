
/* ==== FUN_10012dbd @ 10012dbd ==== 
 * signature: undefined __stdcall FUN_10012dbd(void)
 * body: 10012dbd-10012dfe
 */

void FUN_10012dbd(void)

{
  if ((DAT_1001ced8 == 0) || (DAT_1001ced8 = DAT_1001ced8 + -1, DAT_1001ced8 == 0)) {
    if (DAT_1001ce60 != (DWORD *)0x0) {
      FUN_10012692(DAT_1001ce60);
      DAT_1001ce60 = (DWORD *)0x0;
    }
    if (DAT_1001ce64 != (DWORD *)0x0) {
      FUN_10012692(DAT_1001ce64);
      DAT_1001ce64 = (DWORD *)0x0;
    }
  }
  return;
}


