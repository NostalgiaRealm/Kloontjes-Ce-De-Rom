
/* ==== FID_conflict:__lock_file @ 10008630 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10008630-10008665
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_<program_name_unknown>_10014b98 + 0x17) < _File) && (_File < (FILE *)0x10014e11))
  {
    __lock(((int)&_File[-0x800a5e]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


