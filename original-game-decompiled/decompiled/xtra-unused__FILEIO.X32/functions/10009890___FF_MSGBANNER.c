
/* ==== __FF_MSGBANNER @ 10009890 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10009890-100098cc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10013630 == 1) || ((DAT_10013630 == 0 && (DAT_10013634 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10013cf0 != (code *)0x0) {
      (*DAT_10013cf0)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


