
/* ==== FID_conflict:__lock_file @ 10001d40 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10001d40-10001d75
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100054cf < _File) && (_File < (FILE *)0x10005731)) {
    FUN_10001cb0(((int)&_File[-0x8002a7]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


