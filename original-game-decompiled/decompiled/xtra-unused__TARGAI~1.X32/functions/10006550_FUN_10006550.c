
/* ==== FUN_10006550 @ 10006550 ==== 
 * signature: undefined __stdcall FUN_10006550(void)
 * body: 10006550-10006571
 */

void FUN_10006550(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_100097b0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_100055c0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100098b0);
  return;
}


