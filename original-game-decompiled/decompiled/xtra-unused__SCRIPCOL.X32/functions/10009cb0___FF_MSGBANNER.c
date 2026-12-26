
/* ==== __FF_MSGBANNER @ 10009cb0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10009cb0-10009cec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
    FUN_10009cf0(0xfc);
    if (DAT_10014b48 != (code *)0x0) {
      (*DAT_10014b48)();
    }
    FUN_10009cf0(0xff);
  }
  return;
}


