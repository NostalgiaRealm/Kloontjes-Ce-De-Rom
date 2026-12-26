
/* ==== __fltout @ 1000a020 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 1000a020-1000a086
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
  _DAT_10010350 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_10010328);
  _DAT_10010354 = &DAT_1001032c;
  _DAT_10010348 = (int)DAT_1001032a;
  _DAT_1001034c = (int)DAT_10010328;
  return &DAT_10010348;
}


