
/* ==== __amsg_exit @ 1000bd50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000bd50-1000bd83
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000bd84-1000bd87
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10018e30 == 1) || ((DAT_10018e30 == 0 && (DAT_10018e34 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000ee50(param_1);
  (*(code *)PTR___exit_10018e2c)(0xff);
  return;
}


