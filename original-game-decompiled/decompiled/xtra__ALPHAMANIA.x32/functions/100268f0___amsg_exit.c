
/* ==== __amsg_exit @ 100268f0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100268f0-10026923
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10026924-10026927
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10035810 == 1) || ((DAT_10035810 == 0 && (DAT_10035814 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1002b9e0(param_1);
  (*(code *)PTR___exit_1003580c)(0xff);
  return;
}


