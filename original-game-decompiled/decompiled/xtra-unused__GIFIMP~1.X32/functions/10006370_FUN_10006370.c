
/* ==== FUN_10006370 @ 10006370 ==== 
 * signature: undefined __stdcall FUN_10006370(void)
 * body: 10006370-10006391
 */

void FUN_10006370(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10010360;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_10005510((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_10010460);
  return;
}


