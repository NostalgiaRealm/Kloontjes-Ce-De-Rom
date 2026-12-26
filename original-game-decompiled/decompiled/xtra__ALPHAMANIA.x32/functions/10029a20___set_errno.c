
/* ==== __set_errno @ 10029a20 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 10029a20-10029a4b
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_1002d5f0();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_1002d5f0();
    *(int *)_Value = 0x22;
  }
  return _Value;
}


