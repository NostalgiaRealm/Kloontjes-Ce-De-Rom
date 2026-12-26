
/* ==== __FF_MSGBANNER @ 10008ea0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10008ea0-10008edc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000b1ec == 1) || ((DAT_1000b1ec == 0 && (DAT_1000b1f0 == 1)))) {
    FUN_10008ee0(0xfc);
    if (DAT_1000b510 != (code *)0x0) {
      (*DAT_1000b510)();
    }
    FUN_10008ee0(0xff);
  }
  return;
}


