
/* ==== __FF_MSGBANNER @ 100106c0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 100106c0-100106fc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10019540 == 1) || ((DAT_10019540 == 0 && (DAT_10019544 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10019960 != (code *)0x0) {
      (*DAT_10019960)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


