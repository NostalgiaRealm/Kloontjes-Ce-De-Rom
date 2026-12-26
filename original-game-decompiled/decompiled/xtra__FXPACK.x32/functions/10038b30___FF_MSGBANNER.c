
/* ==== __FF_MSGBANNER @ 10038b30 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10038b30-10038b6c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10043764 == 1) || ((DAT_10043764 == 0 && (DAT_10043768 == 1)))) {
    FUN_10038b70(0xfc);
    if (DAT_10044050 != (code *)0x0) {
      (*DAT_10044050)();
    }
    FUN_10038b70(0xff);
  }
  return;
}


