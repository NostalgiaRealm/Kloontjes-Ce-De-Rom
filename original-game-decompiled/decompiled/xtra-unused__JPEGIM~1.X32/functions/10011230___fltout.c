
/* ==== __fltout @ 10011230 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 10011230-10011296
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
  _DAT_10015cb8 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_10015c90);
  _DAT_10015cbc = &DAT_10015c94;
  _DAT_10015cb0 = (int)DAT_10015c92;
  _DAT_10015cb4 = (int)DAT_10015c90;
  return &DAT_10015cb0;
}


