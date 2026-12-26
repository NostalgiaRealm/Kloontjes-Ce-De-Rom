
/* ==== FUN_100124b0 @ 100124b0 ==== 
 * signature: undefined __stdcall FUN_100124b0(void)
 * body: 100124b0-100124d0
 */

void FUN_100124b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_1003a7d8;
  do {
    puVar3 = puVar2 + 0x200;
    for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = puVar3;
  } while (puVar3 < &DAT_1003b7d8);
  return;
}


