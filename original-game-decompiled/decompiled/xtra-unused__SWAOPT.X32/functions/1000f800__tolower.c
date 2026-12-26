
/* ==== _tolower @ 1000f800 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 1000f800-1000f86d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_100197c8 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001aaa4 == 0;
    if (bVar1) {
      _DAT_1001aaa8 = _DAT_1001aaa8 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1000c0a0(0x13);
      return _C;
    }
    _DAT_1001aaa8 = _DAT_1001aaa8 + -1;
  }
  return _C;
}


