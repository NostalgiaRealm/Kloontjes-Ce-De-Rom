
/* ==== FID_conflict:__lock_file @ 10007af0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10007af0-10007b25
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10014b1f < _File) && (_File < (FILE *)0x10014d81)) {
    FUN_10007a60(((int)(_File + -0x800a59) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


