
/* ==== _tolower @ 100092f0 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 100092f0-1000935d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_10014e38 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10020b54 == 0;
    if (bVar1) {
      _DAT_10020b58 = _DAT_10020b58 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_10007a60(0x13);
      return _C;
    }
    _DAT_10020b58 = _DAT_10020b58 + -1;
  }
  return _C;
}


