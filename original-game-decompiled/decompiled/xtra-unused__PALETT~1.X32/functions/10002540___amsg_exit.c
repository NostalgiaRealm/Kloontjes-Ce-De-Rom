
/* ==== __amsg_exit @ 10002540 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10002540-10002573
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10002574-10002577
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100070f4 == 1) || ((DAT_100070f4 == 0 && (DAT_100070f8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10004050(param_1);
  (*(code *)PTR___exit_100070f0)(0xff);
  return;
}


