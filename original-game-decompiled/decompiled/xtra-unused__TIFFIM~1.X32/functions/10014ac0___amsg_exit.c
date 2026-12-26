
/* ==== __amsg_exit @ 10014ac0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10014ac0-10014af3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10014af4-10014af7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10030c00 == 1) || ((DAT_10030c00 == 0 && (DAT_10030c04 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10017a10(param_1);
  (*(code *)PTR___exit_10030bfc)(0xff);
  return;
}


