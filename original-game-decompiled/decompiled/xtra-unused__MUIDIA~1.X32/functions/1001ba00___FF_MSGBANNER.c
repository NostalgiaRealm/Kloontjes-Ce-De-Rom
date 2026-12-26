
/* ==== __FF_MSGBANNER @ 1001ba00 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1001ba00-1001ba3c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1002b230 == 1) || ((DAT_1002b230 == 0 && (DAT_1002b234 == 1)))) {
    FUN_1001ba40(0xfc);
    if (DAT_1002b378 != (code *)0x0) {
      (*DAT_1002b378)();
    }
    FUN_1001ba40(0xff);
  }
  return;
}


