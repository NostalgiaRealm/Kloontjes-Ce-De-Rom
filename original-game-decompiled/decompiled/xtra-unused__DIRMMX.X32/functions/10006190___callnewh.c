
/* ==== __callnewh @ 10006190 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10006190-100061cd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1000c480 != (code *)0x0) {
    iVar1 = (*DAT_1000c480)(_Size);
    if (iVar1 != 0) {
      FUN_10004fd0(9);
      return 1;
    }
  }
  FUN_10004fd0(9);
  return 0;
}


