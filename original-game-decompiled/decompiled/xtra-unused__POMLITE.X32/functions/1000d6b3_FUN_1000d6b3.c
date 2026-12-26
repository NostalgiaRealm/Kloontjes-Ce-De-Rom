
/* ==== FUN_1000d6b3 @ 1000d6b3 ==== 
 * signature: undefined __stdcall FUN_1000d6b3(void)
 * body: 1000d6b3-1000d6d3
 */

void FUN_1000d6b3(void)

{
  FUN_1000dcaf();
  if (DAT_1002b228 != 0xffffffff) {
    TlsFree(DAT_1002b228);
    DAT_1002b228 = 0xffffffff;
  }
  return;
}


