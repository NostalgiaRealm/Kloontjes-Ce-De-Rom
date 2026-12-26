
/* ==== __mbctoupper @ 00518eb0 ==== 
 * signature: uint __cdecl __mbctoupper(uint _Ch)
 * body: 00518eb0-00518f3c
 * note: Library Function - Single Match  __mbctoupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbctoupper
   
   Library: Visual Studio 1998 Release */

uint __cdecl __mbctoupper(uint _Ch)

{
  int iVar1;
  byte local_6;
  undefined1 local_5;
  byte local_4;
  byte local_3;
  
  if (_Ch < 0x100) {
    if ((0x60 < (int)_Ch) && ((int)_Ch < 0x7b)) {
      return _Ch - 0x20;
    }
    return _Ch;
  }
  local_6 = (byte)(_Ch >> 8);
  local_5 = (undefined1)_Ch;
  if ((*(byte *)((int)&DAT_0052bc20 + local_6 + 1) & 4) == 0) {
    return _Ch;
  }
  iVar1 = FUN_00513670(DAT_0052bd28,0x200,(char *)&local_6,2,(LPWSTR)&local_4,2,DAT_0052bd24);
  if (iVar1 == 0) {
    return _Ch;
  }
  return (uint)local_4 * 0x100 + (uint)local_3;
}


