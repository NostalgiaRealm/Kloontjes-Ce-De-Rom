
/* ==== __callnewh @ 10001ed0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10001ed0-10001f0d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_100079b0 != (code *)0x0) {
    iVar1 = (*DAT_100079b0)(_Size);
    if (iVar1 != 0) {
      FUN_10002690(9);
      return 1;
    }
  }
  FUN_10002690(9);
  return 0;
}


