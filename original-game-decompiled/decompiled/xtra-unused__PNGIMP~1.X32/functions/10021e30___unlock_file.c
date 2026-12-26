
/* ==== __unlock_file @ 10021e30 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 10021e30-10021e65
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x10030b87 < _File) && (_File < (FILE *)0x10030de9)) {
    FUN_10021da0(((int)&_File[-0x80185d]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


