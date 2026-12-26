
/* ==== __FF_MSGBANNER @ 1000fda0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000fda0-1000fddc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100151f4 == 1) || ((DAT_100151f4 == 0 && (DAT_100151f8 == 1)))) {
    FUN_1000fde0(0xfc);
    if (DAT_10015530 != (code *)0x0) {
      (*DAT_10015530)();
    }
    FUN_1000fde0(0xff);
  }
  return;
}


