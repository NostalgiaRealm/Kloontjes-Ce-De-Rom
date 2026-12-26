
/* ==== __FF_MSGBANNER @ 10009de0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10009de0-10009e1c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10015e10 == 1) || ((DAT_10015e10 == 0 && (DAT_10015e14 == 1)))) {
    FUN_10009e20(0xfc);
    if (DAT_100165a8 != (code *)0x0) {
      (*DAT_100165a8)();
    }
    FUN_10009e20(0xff);
  }
  return;
}


