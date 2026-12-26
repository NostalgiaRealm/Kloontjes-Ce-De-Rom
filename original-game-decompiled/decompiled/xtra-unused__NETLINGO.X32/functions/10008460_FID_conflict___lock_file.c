
/* ==== FID_conflict:__lock_file @ 10008460 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10008460-10008495
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10016def < _File) && (_File < (FILE *)0x10017051)) {
    __lock(((int)&_File[-0x800b70]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


