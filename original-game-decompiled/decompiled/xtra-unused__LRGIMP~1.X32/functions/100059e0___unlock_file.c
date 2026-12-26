
/* ==== __unlock_file @ 100059e0 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 100059e0-10005a15
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x1000c6a7 < _File) && (_File < (FILE *)0x1000c909)) {
    FUN_10005950(((int)&_File[-0x800636]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


