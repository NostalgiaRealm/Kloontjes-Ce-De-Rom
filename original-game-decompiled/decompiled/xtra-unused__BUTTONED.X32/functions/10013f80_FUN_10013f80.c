
/* ==== FUN_10013f80 @ 10013f80 ==== 
 * signature: int __stdcall FUN_10013f80(void)
 * body: 10013f80-10014017
 */

int FUN_10013f80(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10029a90) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10028a80 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10028a80 + iVar4) + 0x20));
          FUN_1000ea10(*(LPVOID *)(DAT_10028a80 + iVar4));
          *(undefined4 *)(DAT_10028a80 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10029a90);
  }
  FUN_1000fa30(2);
  return iVar2;
}


