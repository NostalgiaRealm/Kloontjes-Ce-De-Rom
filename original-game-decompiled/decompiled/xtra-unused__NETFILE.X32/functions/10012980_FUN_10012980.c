
/* ==== FUN_10012980 @ 10012980 ==== 
 * signature: undefined __stdcall FUN_10012980(void)
 * body: 10012980-100129b1
 */

void FUN_10012980(void)

{
  if (DAT_1001c38c == 0) {
    __lock(0xb);
    if (DAT_1001c38c == 0) {
      FUN_100129e0();
      DAT_1001c38c = DAT_1001c38c + 1;
    }
    FUN_1000de80(0xb);
  }
  return;
}


