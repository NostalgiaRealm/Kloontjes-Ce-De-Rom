
/* ==== __callnewh @ 1000d0b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000d0b0-1000d0ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001b750 != (code *)0x0) {
    iVar1 = (*DAT_1001b750)(_Size);
    if (iVar1 != 0) {
      FUN_1000e0e0(9);
      return 1;
    }
  }
  FUN_1000e0e0(9);
  return 0;
}


