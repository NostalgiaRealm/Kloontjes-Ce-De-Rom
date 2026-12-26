
/* ==== __callnewh @ 1001b440 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1001b440-1001b460
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_1003b90c != (code *)0x0) {
    iVar1 = (*DAT_1003b90c)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


