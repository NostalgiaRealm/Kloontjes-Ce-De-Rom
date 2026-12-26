
/* ==== __callnewh @ 10005060 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10005060-1000509d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1000d240 != (code *)0x0) {
    iVar1 = (*DAT_1000d240)(_Size);
    if (iVar1 != 0) {
      FUN_10005950(9);
      return 1;
    }
  }
  FUN_10005950(9);
  return 0;
}


