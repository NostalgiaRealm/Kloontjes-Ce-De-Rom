
/* ==== FID_conflict:__lock_file @ 10004ff0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004ff0-10005025
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000babf < _File) && (_File < (FILE *)0x1000bd21)) {
    __lock(((int)(_File + -0x8005d6) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


