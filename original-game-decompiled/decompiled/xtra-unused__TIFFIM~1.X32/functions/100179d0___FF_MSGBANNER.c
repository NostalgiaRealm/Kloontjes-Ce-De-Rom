
/* ==== __FF_MSGBANNER @ 100179d0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 100179d0-10017a0c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10030c00 == 1) || ((DAT_10030c00 == 0 && (DAT_10030c04 == 1)))) {
    FUN_10017a10(0xfc);
    if (DAT_10031268 != (code *)0x0) {
      (*DAT_10031268)();
    }
    FUN_10017a10(0xff);
  }
  return;
}


