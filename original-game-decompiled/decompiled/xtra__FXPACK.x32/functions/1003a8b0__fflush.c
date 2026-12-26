
/* ==== _fflush @ 1003a8b0 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 1003a8b0-1003a8e8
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
  FID_conflict___lock_file(_File);
  iVar1 = __fflush_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}


