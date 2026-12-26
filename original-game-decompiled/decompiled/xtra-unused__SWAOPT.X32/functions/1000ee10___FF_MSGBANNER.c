
/* ==== __FF_MSGBANNER @ 1000ee10 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000ee10-1000ee4c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10018e30 == 1) || ((DAT_10018e30 == 0 && (DAT_10018e34 == 1)))) {
    FUN_1000ee50(0xfc);
    if (DAT_10019250 != (code *)0x0) {
      (*DAT_10019250)();
    }
    FUN_1000ee50(0xff);
  }
  return;
}


