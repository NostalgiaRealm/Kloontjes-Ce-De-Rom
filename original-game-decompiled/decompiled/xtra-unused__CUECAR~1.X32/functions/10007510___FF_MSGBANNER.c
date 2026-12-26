
/* ==== __FF_MSGBANNER @ 10007510 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10007510-1000754c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10019a80 == 1) || ((DAT_10019a80 == 0 && (DAT_10019a84 == 1)))) {
    FUN_10007550(0xfc);
    if (DAT_1001a2f0 != (code *)0x0) {
      (*DAT_1001a2f0)();
    }
    FUN_10007550(0xff);
  }
  return;
}


