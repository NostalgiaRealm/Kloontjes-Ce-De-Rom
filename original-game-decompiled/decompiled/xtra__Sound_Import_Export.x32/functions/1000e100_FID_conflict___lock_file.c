
/* ==== FID_conflict:__lock_file @ 1000e100 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000e100-1000e135
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10019baf < _File) && (_File < (FILE *)0x10019e11)) {
    __lock(((int)&_File[-0x800cde]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


