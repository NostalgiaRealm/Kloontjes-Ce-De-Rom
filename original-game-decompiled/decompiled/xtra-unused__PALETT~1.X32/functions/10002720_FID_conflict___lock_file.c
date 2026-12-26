
/* ==== FID_conflict:__lock_file @ 10002720 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002720-10002755
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x100074f7 < _File) && (_File < (FILE *)0x10007759)) {
    FUN_10002690(((int)&_File[-0x8003a8]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


