
/* ==== FID_conflict:__lock_file @ 10001cd0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10001cd0-10001d05
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100054cf < _File) && (_File < (FILE *)0x10005731)) {
    __lock(((int)&_File[-0x8002a7]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


