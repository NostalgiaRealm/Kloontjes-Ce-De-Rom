
/* ==== __lock_file @ 100159e0 ==== 
 * signature: void __cdecl __lock_file(FILE * _File)
 * body: 100159e0-10015a15
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x1003165f < _File) && (_File < (FILE *)0x100318c1)) {
    __lock(((int)(_File + -0x8018b3) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


