
/* ==== __unlock_file @ 10015a50 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 10015a50-10015a85
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x1003165f < _File) && (_File < (FILE *)0x100318c1)) {
    FUN_100159c0(((int)(_File + -0x8018b3) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


