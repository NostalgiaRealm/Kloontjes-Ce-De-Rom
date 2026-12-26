
/* ==== FID_conflict:__lock_file @ 10002780 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002780-100027b5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_Runtime_Error__Program__1000686c + 0x1b) < _File) && (_File < (FILE *)0x10006ae9))
  {
    FUN_100026f0(((int)&_File[-0x800345]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


