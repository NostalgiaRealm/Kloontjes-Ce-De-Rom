
/* ==== FUN_10032d20 @ 10032d20 ==== 
 * signature: undefined __stdcall FUN_10032d20(void)
 * body: 10032d20-10032d51
 */

void FUN_10032d20(void)

{
  if (DAT_10042754 == 0) {
    __lock(0xb);
    if (DAT_10042754 == 0) {
      FUN_10032d60();
      DAT_10042754 = DAT_10042754 + 1;
    }
    FUN_1002fd20(0xb);
  }
  return;
}


