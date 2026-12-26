
/* ==== __FF_MSGBANNER @ 10023c50 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10023c50-10023c8c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10030b7c == 1) || ((DAT_10030b7c == 0 && (DAT_10030b80 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_100313b0 != (code *)0x0) {
      (*DAT_100313b0)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


