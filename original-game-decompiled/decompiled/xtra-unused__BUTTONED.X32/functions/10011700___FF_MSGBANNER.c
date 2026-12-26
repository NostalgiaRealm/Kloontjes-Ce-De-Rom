
/* ==== __FF_MSGBANNER @ 10011700 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10011700-1001173c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10024d68 == 1) || ((DAT_10024d68 == 0 && (DAT_10024d6c == 1)))) {
    FUN_10011740(0xfc);
    if (DAT_100253e0 != (code *)0x0) {
      (*DAT_100253e0)();
    }
    FUN_10011740(0xff);
  }
  return;
}


