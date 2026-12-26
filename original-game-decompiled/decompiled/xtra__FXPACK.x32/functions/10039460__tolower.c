
/* ==== _tolower @ 10039460 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10039460-100394cd
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_10044770 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10045ca0 == 0;
    if (bVar1) {
      _DAT_10045ca4 = _DAT_10045ca4 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_100391b0(0x13);
      return _C;
    }
    _DAT_10045ca4 = _DAT_10045ca4 + -1;
  }
  return _C;
}


