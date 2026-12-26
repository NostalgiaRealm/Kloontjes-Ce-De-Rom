
/* ==== FUN_0051a730 @ 0051a730 ==== 
 * signature: int __stdcall FUN_0051a730(void)
 * body: 0051a730-0051a7a2
 */

int FUN_0051a730(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_00538450) {
    iVar5 = 0xc;
    do {
      pFVar1 = *(FILE **)(DAT_00537448 + iVar5);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83U) != 0) {
          iVar2 = FUN_0051b750(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x4f < iVar5) {
          FUN_0050d410(*(uint *)(DAT_00537448 + iVar5));
          *(undefined4 *)(DAT_00537448 + iVar5) = 0;
        }
      }
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00538450);
  }
  return iVar4;
}


