
/* ==== __amsg_exit @ 10001b60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10001b60-10001b93
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10001b94-10001b97
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100050e0 == 1) || ((DAT_100050e0 == 0 && (DAT_100050e4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10002bb0(param_1);
  (*(code *)PTR___exit_100050dc)(0xff);
  return;
}


