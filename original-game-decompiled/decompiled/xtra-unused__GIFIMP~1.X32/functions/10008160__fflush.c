
/* ==== _fflush @ 10008160 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 10008160-100081ab
 * note: Library Function - Single Match  _fflush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 1998 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = FUN_1000a380(_File->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}


