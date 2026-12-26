
/* ==== __FF_MSGBANNER @ 10007ad0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10007ad0-10007b0c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000c13c == 1) || ((DAT_1000c13c == 0 && (DAT_1000c140 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000c6a0 != (code *)0x0) {
      (*DAT_1000c6a0)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


