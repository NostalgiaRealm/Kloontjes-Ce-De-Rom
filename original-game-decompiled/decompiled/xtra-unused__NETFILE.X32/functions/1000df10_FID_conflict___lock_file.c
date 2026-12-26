
/* ==== FID_conflict:__lock_file @ 1000df10 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000df10-1000df45
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001beaf < _File) && (_File < (FILE *)0x1001c111)) {
    FUN_1000de80(((int)&_File[-0x800df6]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


