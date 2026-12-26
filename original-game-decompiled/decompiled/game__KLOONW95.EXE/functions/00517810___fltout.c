
/* ==== __fltout @ 00517810 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 00517810-00517876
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
  _DAT_005363a8 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_00536380);
  _DAT_005363ac = &DAT_00536384;
  _DAT_005363a0 = (int)DAT_00536382;
  _DAT_005363a4 = (int)DAT_00536380;
  return &DAT_005363a0;
}


