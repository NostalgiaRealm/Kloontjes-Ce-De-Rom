
/* ==== __FF_MSGBANNER @ 10006cc0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10006cc0-10006cfc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000f83c == 1) || ((DAT_1000f83c == 0 && (DAT_1000f840 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000fc60 != (code *)0x0) {
      (*DAT_1000fc60)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


