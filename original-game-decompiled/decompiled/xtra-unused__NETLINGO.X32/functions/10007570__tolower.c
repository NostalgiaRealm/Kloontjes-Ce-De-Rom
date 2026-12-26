
/* ==== _tolower @ 10007570 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10007570-100075dd
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_10016050 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10019204 == 0;
    if (bVar1) {
      DAT_10019214 = DAT_10019214 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_10008440(0x13);
      return _C;
    }
    DAT_10019214 = DAT_10019214 + -1;
  }
  return _C;
}


