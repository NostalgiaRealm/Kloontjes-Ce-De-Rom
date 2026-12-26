
/* ==== __FF_MSGBANNER @ 10008430 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10008430-1000846c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000f810 == 1) || ((DAT_1000f810 == 0 && (DAT_1000f814 == 1)))) {
    FUN_10008470(0xfc);
    if (DAT_1000fc18 != (code *)0x0) {
      (*DAT_1000fc18)();
    }
    FUN_10008470(0xff);
  }
  return;
}


