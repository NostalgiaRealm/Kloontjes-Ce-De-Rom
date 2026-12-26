
/* ==== __callnewh @ 1001fea0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1001fea0-1001fedd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10034f90 != (code *)0x0) {
    iVar1 = (*DAT_10034f90)(_Size);
    if (iVar1 != 0) {
      FUN_10021da0(9);
      return 1;
    }
  }
  FUN_10021da0(9);
  return 0;
}


