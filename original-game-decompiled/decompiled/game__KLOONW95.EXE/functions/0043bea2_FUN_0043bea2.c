
/* ==== FUN_0043bea2 @ 0043bea2 ==== 
 * signature: undefined __stdcall FUN_0043bea2(void)
 * body: 0043bea2-0043bf19
 */

void FUN_0043bea2(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if ((*(short *)(DAT_0052d490 + 0x7f0) == 2) && (*(char *)(DAT_0052e60a + 0x5f2b) == '\0')) {
    iVar3 = FUN_004a55bf(*(uint **)(DAT_0052e60a + 8));
    if (iVar3 < 2) {
      iVar3 = 2;
    }
    uVar1 = iVar3 * 4 + 0x10;
    puVar5 = (undefined4 *)(DAT_0052d490 + 0x40);
    puVar2 = (uint *)*puVar5;
    if (puVar2 == (uint *)0x0) {
      uVar4 = FUN_00502f4f(uVar1,3);
      *puVar5 = uVar4;
    }
    else {
      FUN_0050386e(puVar2,uVar1);
      if (DAT_0052b3c4 != 0) {
        return;
      }
    }
    if (*(undefined4 **)(DAT_0052d490 + 0x40) != (undefined4 *)0x0) {
      *(int *)**(undefined4 **)(DAT_0052d490 + 0x40) = iVar3;
    }
  }
  return;
}


