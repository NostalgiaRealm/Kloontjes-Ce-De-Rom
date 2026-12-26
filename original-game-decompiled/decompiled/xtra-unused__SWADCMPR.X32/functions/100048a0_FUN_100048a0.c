
/* ==== FUN_100048a0 @ 100048a0 ==== 
 * signature: undefined __stdcall FUN_100048a0(void)
 * body: 100048a0-100048c9
 */

void FUN_100048a0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_1001cd20;
  do {
    puVar3 = puVar2 + 0x200;
    for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = puVar3;
  } while (puVar3 < &DAT_1001dd20);
  DAT_100193f0 = 0x20;
  return;
}


