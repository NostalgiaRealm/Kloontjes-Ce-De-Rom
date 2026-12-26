
/* ==== __callnewh @ 1002efd0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1002efd0-1002f00d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1004373c != (code *)0x0) {
    iVar1 = (*DAT_1004373c)(_Size);
    if (iVar1 != 0) {
      FUN_1002fd20(9);
      return 1;
    }
  }
  FUN_1002fd20(9);
  return 0;
}


