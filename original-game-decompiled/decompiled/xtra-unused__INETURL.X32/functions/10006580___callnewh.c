
/* ==== __callnewh @ 10006580 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10006580-100065bd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10011d58 != (code *)0x0) {
    iVar1 = (*DAT_10011d58)(_Size);
    if (iVar1 != 0) {
      FUN_10006c20(9);
      return 1;
    }
  }
  FUN_10006c20(9);
  return 0;
}


