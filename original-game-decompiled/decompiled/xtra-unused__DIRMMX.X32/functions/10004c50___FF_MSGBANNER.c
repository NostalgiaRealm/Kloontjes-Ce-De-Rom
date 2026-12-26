
/* ==== __FF_MSGBANNER @ 10004c50 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10004c50-10004c8c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000adf0 == 1) || ((DAT_1000adf0 == 0 && (DAT_1000adf4 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000b120 != (code *)0x0) {
      (*DAT_1000b120)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


