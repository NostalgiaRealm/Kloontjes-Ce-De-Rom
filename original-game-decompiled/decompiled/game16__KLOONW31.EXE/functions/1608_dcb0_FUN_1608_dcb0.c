
/* ==== FUN_1608_dcb0 @ 1608:dcb0 ==== 
 * signature: undefined __cdecl16far FUN_1608_dcb0(void)
 * body: 1608:dcb0-1608:dcec
 */

void __cdecl16far FUN_1608_dcb0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  uVar2 = FUN_15d8_1944();
  if (uVar2 != 0) {
    piVar4 = (int *)0xe948;
    do {
      iVar1 = *(int *)((int)DAT_1628_2592 + 0x804);
      if (iVar1 == *piVar4) {
        FUN_15d8_2796(iVar1,uVar3);
      }
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}


