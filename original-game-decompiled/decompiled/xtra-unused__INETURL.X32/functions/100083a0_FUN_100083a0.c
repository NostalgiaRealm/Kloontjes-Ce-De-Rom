
/* ==== FUN_100083a0 @ 100083a0 ==== 
 * signature: undefined __stdcall FUN_100083a0(void)
 * body: 100083a0-100083d1
 */

void FUN_100083a0(void)

{
  if (DAT_10010904 == 0) {
    __lock(0xb);
    if (DAT_10010904 == 0) {
      FUN_100083e0();
      DAT_10010904 = DAT_10010904 + 1;
    }
    FUN_10006c20(0xb);
  }
  return;
}


