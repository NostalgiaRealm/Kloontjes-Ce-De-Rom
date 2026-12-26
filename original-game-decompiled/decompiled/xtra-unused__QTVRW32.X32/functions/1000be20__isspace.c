
/* ==== _isspace @ 1000be20 ==== 
 * signature: int __cdecl _isspace(int _C)
 * body: 1000be20-1000be4c
 * note: Library Function - Single Match  _isspace  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 1998 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (1 < DAT_10019784) {
    iVar1 = __isctype(_C,8);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_10019578 + _C * 2) & 8;
}


