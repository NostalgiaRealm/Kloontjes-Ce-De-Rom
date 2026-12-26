
/* ==== FUN_10017270 @ 10017270 ==== 
 * signature: undefined __stdcall FUN_10017270(void)
 * body: 10017270-1001728c
 */

void FUN_10017270(void)

{
  if (DAT_1002b18c != (HGLOBAL)0x0) {
    GlobalFree(DAT_1002b18c);
  }
  DAT_1002b18c = (HGLOBAL)0x0;
  DAT_1002b184 = 0;
  return;
}


