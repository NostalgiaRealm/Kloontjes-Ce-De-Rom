
/* ==== __FF_MSGBANNER @ 10008920 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10008920-1000895c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100143d0 == 1) || ((DAT_100143d0 == 0 && (DAT_100143d4 == 1)))) {
    FUN_10008960(0xfc);
    if (DAT_100147d8 != (code *)0x0) {
      (*DAT_100147d8)();
    }
    FUN_10008960(0xff);
  }
  return;
}


