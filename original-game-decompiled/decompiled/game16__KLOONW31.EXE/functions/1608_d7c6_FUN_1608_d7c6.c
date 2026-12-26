
/* ==== FUN_1608_d7c6 @ 1608:d7c6 ==== 
 * signature: undefined __cdecl16far FUN_1608_d7c6(void)
 * body: 1608:d7c6-1608:d7f0
 */

void __cdecl16far FUN_1608_d7c6(void)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_15d8_1944();
  if (iVar2 != 0) {
    do {
      bVar1 = FUN_15d8_2068(uVar4);
      if (CONCAT11(extraout_AH,bVar1) == 0) {
        FUN_11d8_042c(uVar4 + 1);
      }
      uVar3 = FUN_15d8_1944();
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return;
}


