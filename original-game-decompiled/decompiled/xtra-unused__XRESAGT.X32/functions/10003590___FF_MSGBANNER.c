
/* ==== __FF_MSGBANNER @ 10003590 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10003590-100035cc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10006180 == 1) || ((DAT_10006180 == 0 && (DAT_10006184 == 1)))) {
    FUN_100035d0(0xfc);
    if (DAT_10006868 != (code *)0x0) {
      (*DAT_10006868)();
    }
    FUN_100035d0(0xff);
  }
  return;
}


