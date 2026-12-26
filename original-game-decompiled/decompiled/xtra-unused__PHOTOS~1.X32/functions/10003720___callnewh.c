
/* ==== __callnewh @ 10003720 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10003720-1000375d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10010314 != (code *)0x0) {
    iVar1 = (*DAT_10010314)(_Size);
    if (iVar1 != 0) {
      FUN_100044a0(9);
      return 1;
    }
  }
  FUN_100044a0(9);
  return 0;
}


