
/* ==== __FF_MSGBANNER @ 10005e70 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10005e70-10005eac
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000e108 == 1) || ((DAT_1000e108 == 0 && (DAT_1000e10c == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000e518 != (code *)0x0) {
      (*DAT_1000e518)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


