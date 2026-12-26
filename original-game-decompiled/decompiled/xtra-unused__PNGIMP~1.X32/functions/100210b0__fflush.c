
/* ==== _fflush @ 100210b0 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 100210b0-100210e8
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
  __lock_file(_File);
  iVar1 = __fflush_lk(_File);
  __unlock_file(_File);
  return iVar1;
}


