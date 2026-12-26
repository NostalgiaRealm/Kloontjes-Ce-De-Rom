
/* ==== FUN_10020a83 @ 10020a83 ==== 
 * signature: undefined __stdcall FUN_10020a83(void)
 * body: 10020a83-10020ac1
 */

void FUN_10020a83(void)

{
  if (DAT_10034d08 != 0xffffffff) {
    TlsFree(DAT_10034d08);
    DAT_10034d08 = 0xffffffff;
  }
  if (DAT_10034d0c != 0xffffffff) {
    TlsFree(DAT_10034d0c);
    DAT_10034d0c = 0xffffffff;
  }
  return;
}


