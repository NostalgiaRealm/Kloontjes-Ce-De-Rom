
/* ==== FUN_10012710 @ 10012710 ==== 
 * signature: int __stdcall FUN_10012710(void)
 * body: 10012710-100127a7
 */

int FUN_10012710(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1001e310) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001cfc4 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001cfc4 + iVar4) + 0x20));
          FUN_10010990(*(LPVOID *)(DAT_1001cfc4 + iVar4));
          *(undefined4 *)(DAT_1001cfc4 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001e310);
  }
  FUN_1000de80(2);
  return iVar2;
}


