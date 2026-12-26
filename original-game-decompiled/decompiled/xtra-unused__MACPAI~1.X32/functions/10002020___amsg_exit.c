
/* ==== __amsg_exit @ 10002020 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10002020-10002053
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10002054-10002057
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100050f0 == 1) || ((DAT_100050f0 == 0 && (DAT_100050f4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10003070(param_1);
  (*(code *)PTR___exit_100050ec)(0xff);
  return;
}


