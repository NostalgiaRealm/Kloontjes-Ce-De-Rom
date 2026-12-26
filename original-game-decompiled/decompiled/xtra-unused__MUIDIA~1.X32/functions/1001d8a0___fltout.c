
/* ==== __fltout @ 1001d8a0 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 1001d8a0-1001d906
 * note: Library Function - Single Match  __fltout  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 1998 Release */

undefined * __fltout(void)

{
  uint local_c;
  uint local_8;
  ushort local_4;
  
  ___dtold(&local_c,(uint *)&stack0x00000004);
  _DAT_1002c0c0 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_1002c098);
  _DAT_1002c0c4 = &DAT_1002c09c;
  _DAT_1002c0b8 = (int)DAT_1002c09a;
  _DAT_1002c0bc = (int)DAT_1002c098;
  return &DAT_1002c0b8;
}


