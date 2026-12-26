
/* ==== _isspace @ 1000a880 ==== 
 * signature: int __cdecl _isspace(int _C)
 * body: 1000a880-1000a8ac
 * note: Library Function - Single Match  _isspace  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 1998 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (1 < DAT_1000fa40) {
    iVar1 = __isctype(_C,8);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_1000fa50 + _C * 2) & 8;
}


