
/* ==== FUN_100029b6 @ 100029b6 ==== 
 * signature: undefined __stdcall FUN_100029b6(void)
 * body: 100029b6-100029d6
 */

void FUN_100029b6(void)

{
  FUN_100035d5();
  if (DAT_1000716c != 0xffffffff) {
    TlsFree(DAT_1000716c);
    DAT_1000716c = 0xffffffff;
  }
  return;
}


