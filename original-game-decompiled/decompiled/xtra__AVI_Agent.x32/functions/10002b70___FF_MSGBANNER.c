
/* ==== __FF_MSGBANNER @ 10002b70 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10002b70-10002bac
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100050e0 == 1) || ((DAT_100050e0 == 0 && (DAT_100050e4 == 1)))) {
    FUN_10002bb0(0xfc);
    if (DAT_100054c8 != (code *)0x0) {
      (*DAT_100054c8)();
    }
    FUN_10002bb0(0xff);
  }
  return;
}


