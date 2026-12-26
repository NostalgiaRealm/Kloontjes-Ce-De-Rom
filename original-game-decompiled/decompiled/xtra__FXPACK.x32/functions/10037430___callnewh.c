
/* ==== __callnewh @ 10037430 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10037430-1003746d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10045700 != (code *)0x0) {
    iVar1 = (*DAT_10045700)(_Size);
    if (iVar1 != 0) {
      FUN_100391b0(9);
      return 1;
    }
  }
  FUN_100391b0(9);
  return 0;
}


