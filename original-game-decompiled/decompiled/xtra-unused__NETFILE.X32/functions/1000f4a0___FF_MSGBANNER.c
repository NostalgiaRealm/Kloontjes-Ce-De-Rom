
/* ==== __FF_MSGBANNER @ 1000f4a0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000f4a0-1000f4dc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1001ad70 == 1) || ((DAT_1001ad70 == 0 && (DAT_1001ad74 == 1)))) {
    FUN_1000f4e0(0xfc);
    if (DAT_1001b668 != (code *)0x0) {
      (*DAT_1001b668)();
    }
    FUN_1000f4e0(0xff);
  }
  return;
}


