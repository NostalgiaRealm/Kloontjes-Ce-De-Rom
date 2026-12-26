
/* ==== __lock_file @ 10005970 ==== 
 * signature: void __cdecl __lock_file(FILE * _File)
 * body: 10005970-100059a5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x1000c6a7 < _File) && (_File < (FILE *)0x1000c909)) {
    __lock(((int)&_File[-0x800636]._bufsiz >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


