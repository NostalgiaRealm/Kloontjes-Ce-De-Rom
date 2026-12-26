
/* ==== _tolower @ 10019d70 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10019d70-10019ddd
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_10031980 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10032c54 == 0;
    if (bVar1) {
      _DAT_10032c58 = _DAT_10032c58 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_100159c0(0x13);
      return _C;
    }
    _DAT_10032c58 = _DAT_10032c58 + -1;
  }
  return _C;
}


