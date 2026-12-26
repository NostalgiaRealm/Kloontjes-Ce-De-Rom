
/* ==== FID_conflict:__lock_file @ 1000c130 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000c130-1000c165
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10019257 < _File) && (_File < (FILE *)0x100194b9)) {
    FUN_1000c0a0(((int)&_File[-0x800c93]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


