
/* ==== FUN_10017021 @ 10017021 ==== 
 * signature: undefined __stdcall FUN_10017021(void)
 * body: 10017021-1001705f
 */

void FUN_10017021(void)

{
  if (DAT_1002a998 != 0xffffffff) {
    TlsFree(DAT_1002a998);
    DAT_1002a998 = 0xffffffff;
  }
  if (DAT_1002a99c != 0xffffffff) {
    TlsFree(DAT_1002a99c);
    DAT_1002a99c = 0xffffffff;
  }
  return;
}


