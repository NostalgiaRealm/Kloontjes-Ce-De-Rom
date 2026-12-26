
/* ==== _toupper @ 1000d290 ==== 
 * signature: int __cdecl _toupper(int _C)
 * body: 1000d290-1000d2fd
 * note: Library Function - Single Match  _toupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 1998 Release */

int __cdecl _toupper(int _C)

{
  bool bVar1;
  
  if (DAT_1001b330 == 0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      return _C + -0x20;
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
    _C = __toupper_lk(_C);
    if (!bVar1) {
      FUN_1000de80(0x13);
      return _C;
    }
    DAT_1001e494 = DAT_1001e494 + -1;
  }
  return _C;
}


