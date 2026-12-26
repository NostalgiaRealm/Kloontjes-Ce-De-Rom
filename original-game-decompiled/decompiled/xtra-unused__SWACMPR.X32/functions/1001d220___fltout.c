
/* ==== __fltout @ 1001d220 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 1001d220-1001d286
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
  _DAT_1003ba40 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_1003ba18);
  _DAT_1003ba44 = &DAT_1003ba1c;
  _DAT_1003ba38 = (int)DAT_1003ba1a;
  _DAT_1003ba3c = (int)DAT_1003ba18;
  return &DAT_1003ba38;
}


