
/* ==== __callnewh @ 1000baf0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000baf0-1000bb2d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001a870 != (code *)0x0) {
    iVar1 = (*DAT_1001a870)(_Size);
    if (iVar1 != 0) {
      FUN_1000c0a0(9);
      return 1;
    }
  }
  FUN_1000c0a0(9);
  return 0;
}


