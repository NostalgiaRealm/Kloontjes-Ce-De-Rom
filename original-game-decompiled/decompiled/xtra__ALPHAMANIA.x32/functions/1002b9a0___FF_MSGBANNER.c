
/* ==== __FF_MSGBANNER @ 1002b9a0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1002b9a0-1002b9dc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10035810 == 1) || ((DAT_10035810 == 0 && (DAT_10035814 == 1)))) {
    FUN_1002b9e0(0xfc);
    if (DAT_10036260 != (code *)0x0) {
      (*DAT_10036260)();
    }
    FUN_1002b9e0(0xff);
  }
  return;
}


