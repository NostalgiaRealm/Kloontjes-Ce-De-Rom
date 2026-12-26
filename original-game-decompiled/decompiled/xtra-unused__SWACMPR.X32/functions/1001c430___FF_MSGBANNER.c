
/* ==== __FF_MSGBANNER @ 1001c430 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1001c430-1001c46c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10033430 == 1) || ((DAT_10033430 == 0 && (DAT_10033434 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_100340e8 != (code *)0x0) {
      (*DAT_100340e8)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


