
/* ==== _tolower @ 1000cda0 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 1000cda0-1000ce0d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_1001b330 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001e484 == 0;
    if (bVar1) {
      DAT_1001e494 = DAT_1001e494 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1000de80(0x13);
      return _C;
    }
    DAT_1001e494 = DAT_1001e494 + -1;
  }
  return _C;
}


