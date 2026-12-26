
/* ==== FUN_10017280 @ 10017280 ==== 
 * signature: undefined __stdcall FUN_10017280(void)
 * body: 10017280-100172a0
 */

void FUN_10017280(void)

{
  FUN_100159be();
  if (DAT_1001ef10 != 0xffffffff) {
    TlsFree(DAT_1001ef10);
    DAT_1001ef10 = 0xffffffff;
  }
  return;
}


