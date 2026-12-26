
/* ==== __FF_MSGBANNER @ 10033960 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10033960-1003399c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10041f2c == 1) || ((DAT_10041f2c == 0 && (DAT_10041f30 == 1)))) {
    FUN_100339a0(0xfc);
    if (DAT_10042b28 != (code *)0x0) {
      (*DAT_10042b28)();
    }
    FUN_100339a0(0xff);
  }
  return;
}


