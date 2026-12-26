
/* ==== FID_conflict:__lock_file @ 10006c40 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10006c40-10006c75
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10010df7 < _File) && (_File < (FILE *)0x10011059)) {
    __lock(((int)&_File[-0x800870]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


