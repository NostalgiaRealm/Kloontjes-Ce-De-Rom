
/* ==== __callnewh @ 10010860 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10010860-1001089d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_100287cc != (code *)0x0) {
    iVar1 = (*DAT_100287cc)(_Size);
    if (iVar1 != 0) {
      FUN_1000fa30(9);
      return 1;
    }
  }
  FUN_1000fa30(9);
  return 0;
}


