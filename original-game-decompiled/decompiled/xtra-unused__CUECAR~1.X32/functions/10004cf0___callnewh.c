
/* ==== __callnewh @ 10004cf0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10004cf0-10004d2d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001d14c != (code *)0x0) {
    iVar1 = (*DAT_1001d14c)(_Size);
    if (iVar1 != 0) {
      FUN_10005e60(9);
      return 1;
    }
  }
  FUN_10005e60(9);
  return 0;
}


