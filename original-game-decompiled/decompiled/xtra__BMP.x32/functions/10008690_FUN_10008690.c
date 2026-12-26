
/* ==== FUN_10008690 @ 10008690 ==== 
 * signature: undefined __stdcall FUN_10008690(void)
 * body: 10008690-100086b1
 */

void FUN_10008690(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_1000b790;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_100082b0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_1000b890);
  return;
}


