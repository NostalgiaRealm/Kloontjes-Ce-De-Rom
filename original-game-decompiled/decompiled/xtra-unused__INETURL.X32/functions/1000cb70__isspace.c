
/* ==== _isspace @ 1000cb70 ==== 
 * signature: int __cdecl _isspace(int _C)
 * body: 1000cb70-1000cb9c
 * note: Library Function - Single Match  _isspace  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 1998 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (1 < DAT_1001074c) {
    iVar1 = __isctype(_C,8);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_10010540 + _C * 2) & 8;
}


