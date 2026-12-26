
/* ==== FUN_100080e0 @ 100080e0 ==== 
 * signature: int __stdcall FUN_100080e0(void)
 * body: 100080e0-10008152
 */

int FUN_100080e0(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_10011470) {
    iVar5 = 0xc;
    do {
      pFVar1 = *(FILE **)(DAT_10010468 + iVar5);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83U) != 0) {
          iVar2 = FUN_1000a310(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x4f < iVar5) {
          FUN_10005510(*(LPVOID *)(DAT_10010468 + iVar5));
          *(undefined4 *)(DAT_10010468 + iVar5) = 0;
        }
      }
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10011470);
  }
  return iVar4;
}


