
/* ==== __amsg_exit @ 005122a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 005122a0-005122c5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 005122c6-005122c9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0052bc10 == 1) {
    __FF_MSGBANNER();
  }
  FUN_005151d0(param_1);
  (*(code *)PTR___exit_0052bc0c)(0xff);
  return;
}


