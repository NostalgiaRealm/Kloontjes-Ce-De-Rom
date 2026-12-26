
/* ==== FID_conflict:__lock_file @ 10002190 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002190-100021c5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100054df < _File) && (_File < (FILE *)0x10005741)) {
    __lock(((int)(_File + -0x8002a7) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


