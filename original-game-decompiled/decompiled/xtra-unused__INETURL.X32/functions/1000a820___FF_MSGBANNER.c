
/* ==== __FF_MSGBANNER @ 1000a820 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000a820-1000a85c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10010770 == 1) || ((DAT_10010770 == 0 && (DAT_10010774 == 1)))) {
    FUN_1000a860(0xfc);
    if (DAT_10010df0 != (code *)0x0) {
      (*DAT_10010df0)();
    }
    FUN_1000a860(0xff);
  }
  return;
}


