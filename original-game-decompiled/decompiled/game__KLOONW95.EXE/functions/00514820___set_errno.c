
/* ==== __set_errno @ 00514820 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 00514820-00514849
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  if (_Value == 1) {
    DAT_0052bb40 = 0x21;
    return _Value;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    DAT_0052bb40 = 0x22;
  }
  return _Value;
}


