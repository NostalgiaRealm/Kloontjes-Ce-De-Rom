
/* ==== FID_conflict:__lock_file @ 1002ad50 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1002ad50-1002ad85
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10036407 < _File) && (_File < (FILE *)0x10036669)) {
    FUN_1002acc0(((int)&_File[-0x801b21]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


