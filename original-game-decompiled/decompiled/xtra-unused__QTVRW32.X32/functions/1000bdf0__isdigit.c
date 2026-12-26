
/* ==== _isdigit @ 1000bdf0 ==== 
 * signature: int __cdecl _isdigit(int _C)
 * body: 1000bdf0-1000be1c
 * note: Library Function - Single Match  _isdigit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isdigit
   
   Library: Visual Studio 1998 Release */

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (1 < DAT_10019784) {
    iVar1 = __isctype(_C,4);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_10019578 + _C * 2) & 4;
}


