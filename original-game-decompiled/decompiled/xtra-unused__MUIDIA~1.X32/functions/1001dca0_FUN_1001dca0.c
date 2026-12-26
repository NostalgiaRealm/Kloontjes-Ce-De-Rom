
/* ==== FUN_1001dca0 @ 1001dca0 ==== 
 * signature: int __stdcall FUN_1001dca0(void)
 * body: 1001dca0-1001dd12
 */

int FUN_1001dca0(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_1002d0d0) {
    iVar5 = 0xc;
    do {
      pFVar1 = *(FILE **)(DAT_1002c0c8 + iVar5);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83U) != 0) {
          iVar2 = FUN_1001efa0(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x4f < iVar5) {
          FUN_10019760(*(LPVOID *)(DAT_1002c0c8 + iVar5));
          *(undefined4 *)(DAT_1002c0c8 + iVar5) = 0;
        }
      }
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1002d0d0);
  }
  return iVar4;
}


