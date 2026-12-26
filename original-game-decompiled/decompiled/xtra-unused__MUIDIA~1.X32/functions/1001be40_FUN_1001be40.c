
/* ==== FUN_1001be40 @ 1001be40 ==== 
 * signature: undefined __stdcall FUN_1001be40(void)
 * body: 1001be40-1001be61
 */

void FUN_1001be40(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_1002d0e0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_10019760((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_1002d1e0);
  return;
}


