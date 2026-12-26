
/* ==== __callnewh @ 1000cf40 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000cf40-1000cf7d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001cd9c != (code *)0x0) {
    iVar1 = (*DAT_1001cd9c)(_Size);
    if (iVar1 != 0) {
      FUN_1000de80(9);
      return 1;
    }
  }
  FUN_1000de80(9);
  return 0;
}


