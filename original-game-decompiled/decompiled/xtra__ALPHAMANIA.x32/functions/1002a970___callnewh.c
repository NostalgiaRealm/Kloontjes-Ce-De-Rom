
/* ==== __callnewh @ 1002a970 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1002a970-1002a9ad
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_100376d0 != (code *)0x0) {
    iVar1 = (*DAT_100376d0)(_Size);
    if (iVar1 != 0) {
      FUN_1002acc0(9);
      return 1;
    }
  }
  FUN_1002acc0(9);
  return 0;
}


