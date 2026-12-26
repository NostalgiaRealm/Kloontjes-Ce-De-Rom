
/* ==== FID_conflict:__lock_file @ 1000fac0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000fac0-1000faf5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1002595f < _File) && (_File < (FILE *)0x10025bc1)) {
    FUN_1000fa30(((int)(_File + -0x8012cb) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


