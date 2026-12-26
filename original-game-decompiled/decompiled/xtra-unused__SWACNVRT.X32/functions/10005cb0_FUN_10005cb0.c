
/* ==== FUN_10005cb0 @ 10005cb0 ==== 
 * signature: undefined __stdcall FUN_10005cb0(void)
 * body: 10005cb0-10005cd0
 */

void FUN_10005cb0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_1002d010;
  do {
    puVar3 = puVar2 + 0x200;
    for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = puVar3;
  } while (puVar3 < &DAT_1002e010);
  return;
}


