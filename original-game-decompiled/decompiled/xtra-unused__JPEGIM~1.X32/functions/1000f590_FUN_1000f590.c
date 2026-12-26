
/* ==== FUN_1000f590 @ 1000f590 ==== 
 * signature: undefined __stdcall FUN_1000f590(void)
 * body: 1000f590-1000f5b1
 */

void FUN_1000f590(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10015cc0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000ec50((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_10015dc0);
  return;
}


