
/* ==== __FF_MSGBANNER @ 00515190 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 00515190-005151cc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_0052bc10 == 1) || ((DAT_0052bc10 == 0 && (DAT_0052bc14 == 1)))) {
    FUN_005151d0(0xfc);
    if (DAT_0052c2c0 != (code *)0x0) {
      (*DAT_0052c2c0)();
    }
    FUN_005151d0(0xff);
  }
  return;
}


