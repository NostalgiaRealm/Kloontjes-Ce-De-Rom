
/* ==== __FF_MSGBANNER @ 10004010 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10004010-1000404c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100070f4 == 1) || ((DAT_100070f4 == 0 && (DAT_100070f8 == 1)))) {
    FUN_10004050(0xfc);
    if (DAT_100074f0 != (code *)0x0) {
      (*DAT_100074f0)();
    }
    FUN_10004050(0xff);
  }
  return;
}


