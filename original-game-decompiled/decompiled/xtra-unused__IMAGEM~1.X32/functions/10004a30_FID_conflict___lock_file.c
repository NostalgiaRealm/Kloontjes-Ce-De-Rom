
/* ==== FID_conflict:__lock_file @ 10004a30 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004a30-10004a65
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000fc67 < _File) && (_File < (FILE *)0x1000fec9)) {
    FUN_100049a0(((int)&_File[-0x8007e4]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


