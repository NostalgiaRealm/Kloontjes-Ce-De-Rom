
/* ==== __set_errno @ 10020520 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 10020520-10020549
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  if (_Value == 1) {
    _DAT_10033100 = 0x21;
    return _Value;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _DAT_10033100 = 0x22;
  }
  return _Value;
}


