
/* ==== FID_conflict:__lock_file @ 100044c0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 100044c0-100044f5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000e76f < _File) && (_File < (FILE *)0x1000e9d1)) {
    __lock(((int)&_File[-0x80073c]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


