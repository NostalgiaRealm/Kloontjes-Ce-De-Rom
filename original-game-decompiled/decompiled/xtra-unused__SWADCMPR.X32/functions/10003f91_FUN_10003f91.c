
/* ==== FUN_10003f91 @ 10003f91 ==== 
 * signature: undefined __stdcall FUN_10003f91(void)
 * body: 10003f91-10003fba
 */

void FUN_10003f91(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = 2;
  puVar3 = &DAT_10019690;
  do {
    iVar5 = 0x20;
    puVar4 = puVar3;
    do {
      puVar3 = puVar4 + 0x12;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      iVar5 = iVar5 + -1;
      puVar4 = puVar3;
    } while (iVar5 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


