
/* ==== __callnewh @ 100021b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 100021b0-100021ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10006fd0 != (code *)0x0) {
    iVar1 = (*DAT_10006fd0)(_Size);
    if (iVar1 != 0) {
      FUN_100026f0(9);
      return 1;
    }
  }
  FUN_100026f0(9);
  return 0;
}


