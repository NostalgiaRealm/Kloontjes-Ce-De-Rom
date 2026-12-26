
/* ==== __callnewh @ 1000a6e0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000a6e0-1000a71d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10015814 != (code *)0x0) {
    iVar1 = (*DAT_10015814)(_Size);
    if (iVar1 != 0) {
      FUN_10008610(9);
      return 1;
    }
  }
  FUN_10008610(9);
  return 0;
}


