
/* ==== __amsg_exit @ 10019720 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10019720-10019753
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10019754-10019757
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1002b230 == 1) || ((DAT_1002b230 == 0 && (DAT_1002b234 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1001ba40(param_1);
  (*(code *)PTR___exit_1002b22c)(0xff);
  return;
}


