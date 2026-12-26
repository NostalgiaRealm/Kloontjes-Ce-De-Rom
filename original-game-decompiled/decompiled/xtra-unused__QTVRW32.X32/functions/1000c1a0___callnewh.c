
/* ==== __callnewh @ 1000c1a0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000c1a0-1000c1dd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001b774 != (code *)0x0) {
    iVar1 = (*DAT_1001b774)(_Size);
    if (iVar1 != 0) {
      FUN_1000e770(9);
      return 1;
    }
  }
  FUN_1000e770(9);
  return 0;
}


