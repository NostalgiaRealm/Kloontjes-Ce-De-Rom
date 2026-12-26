
/* ==== __FF_MSGBANNER @ 10006b80 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10006b80-10006bbc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000f3e0 == 1) || ((DAT_1000f3e0 == 0 && (DAT_1000f3e4 == 1)))) {
    FUN_10006bc0(0xfc);
    if (DAT_1000f9b8 != (code *)0x0) {
      (*DAT_1000f9b8)();
    }
    FUN_10006bc0(0xff);
  }
  return;
}


