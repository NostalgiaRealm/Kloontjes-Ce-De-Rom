
/* ==== __FF_MSGBANNER @ 10006d60 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10006d60-10006d9c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100091f8 == 1) || ((DAT_100091f8 == 0 && (DAT_100091fc == 1)))) {
    FUN_10006da0(0xfc);
    if (DAT_10009520 != (code *)0x0) {
      (*DAT_10009520)();
    }
    FUN_10006da0(0xff);
  }
  return;
}


