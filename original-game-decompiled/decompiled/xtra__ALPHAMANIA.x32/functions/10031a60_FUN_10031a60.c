
/* ==== FUN_10031a60 @ 10031a60 ==== 
 * signature: int __stdcall FUN_10031a60(void)
 * body: 10031a60-10031af7
 */

int FUN_10031a60(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10038ab0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10037aa0 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10037aa0 + iVar4) + 0x20));
          FUN_10026180(*(LPVOID *)(DAT_10037aa0 + iVar4));
          *(undefined4 *)(DAT_10037aa0 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10038ab0);
  }
  FUN_1002acc0(2);
  return iVar2;
}


