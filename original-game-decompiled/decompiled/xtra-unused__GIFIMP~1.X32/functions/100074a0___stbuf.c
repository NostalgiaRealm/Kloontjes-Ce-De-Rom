
/* ==== __stbuf @ 100074a0 ==== 
 * signature: int __cdecl __stbuf(FILE * _File)
 * body: 100074a0-10007531
 * note: Library Function - Single Match  __stbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = __isatty(_File->_file);
  if (iVar3 == 0) {
    return 0;
  }
  if (_File == (FILE *)&DAT_1000f478) {
    iVar3 = 0;
  }
  else {
    if (_File != (FILE *)&DAT_1000f498) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_1000f6d8 = _DAT_1000f6d8 + 1;
  if ((_File->_flag & 0x10cU) != 0) {
    return 0;
  }
  piVar1 = &DAT_1000f9e8 + iVar3;
  if (*piVar1 == 0) {
    iVar3 = FUN_10005490(0x1000);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}


