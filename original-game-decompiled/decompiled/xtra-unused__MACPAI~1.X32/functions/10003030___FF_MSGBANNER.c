
/* ==== __FF_MSGBANNER @ 10003030 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10003030-1000306c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100050f0 == 1) || ((DAT_100050f0 == 0 && (DAT_100050f4 == 1)))) {
    FUN_10003070(0xfc);
    if (DAT_100054d8 != (code *)0x0) {
      (*DAT_100054d8)();
    }
    FUN_10003070(0xff);
  }
  return;
}


