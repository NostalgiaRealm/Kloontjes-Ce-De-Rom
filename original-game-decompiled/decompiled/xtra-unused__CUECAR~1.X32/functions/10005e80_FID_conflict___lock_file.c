
/* ==== FID_conflict:__lock_file @ 10005e80 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10005e80-10005eb5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001a64f < _File) && (_File < (FILE *)0x1001a8b1)) {
    __lock(((int)&_File[-0x800d33]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


