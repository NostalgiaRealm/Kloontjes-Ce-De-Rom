
/* ==== __FF_MSGBANNER @ 1000f4b0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000f4b0-1000f4ec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10019550 == 1) || ((DAT_10019550 == 0 && (DAT_10019554 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10019b88 != (code *)0x0) {
      (*DAT_10019b88)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


