
/* ==== _printf @ 100193b0 ==== 
 * signature: int __cdecl _printf(char * _Format, ...)
 * body: 100193b0-100193ec
 * note: Library Function - Single Match  _printf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _printf
   
   Library: Visual Studio 1998 Release */

int __cdecl _printf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf((FILE *)&DAT_10033170);
  iVar1 = __output((FILE *)&DAT_10033170,(byte *)_Format,(undefined4 *)&stack0x00000008);
  __ftbuf(_Flag,(FILE *)&DAT_10033170);
  return iVar1;
}


