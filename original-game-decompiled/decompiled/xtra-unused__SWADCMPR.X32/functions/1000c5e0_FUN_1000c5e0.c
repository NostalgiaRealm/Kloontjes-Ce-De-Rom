
/* ==== FUN_1000c5e0 @ 1000c5e0 ==== 
 * signature: int __stdcall FUN_1000c5e0(void)
 * body: 1000c5e0-1000c677
 */

int FUN_1000c5e0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10021b60) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10020b5c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10020b5c + iVar4) + 0x20));
          FUN_10009ca0(*(LPVOID *)(DAT_10020b5c + iVar4));
          *(undefined4 *)(DAT_10020b5c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10021b60);
  }
  FUN_10007a60(2);
  return iVar2;
}


