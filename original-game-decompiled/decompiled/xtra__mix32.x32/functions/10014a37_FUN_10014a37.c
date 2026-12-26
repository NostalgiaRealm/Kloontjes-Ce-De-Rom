
/* ==== FUN_10014a37 @ 10014a37 ==== 
 * signature: undefined __stdcall FUN_10014a37(void)
 * body: 10014a37-10014a57
 */

void FUN_10014a37(void)

{
  FUN_10012d28();
  if (DAT_1001d128 != 0xffffffff) {
    TlsFree(DAT_1001d128);
    DAT_1001d128 = 0xffffffff;
  }
  return;
}


