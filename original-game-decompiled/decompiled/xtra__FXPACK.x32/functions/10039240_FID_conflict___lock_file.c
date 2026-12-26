
/* ==== FID_conflict:__lock_file @ 10039240 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10039240-10039275
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10044367 < _File) && (_File < (FILE *)0x100445c9)) {
    FUN_100391b0(((int)&_File[-0x80221c]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


