
/* ==== __amsg_exit @ 10007060 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10007060-10007093
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007094-10007097
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100143d0 == 1) || ((DAT_100143d0 == 0 && (DAT_100143d4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10008960(param_1);
  (*(code *)PTR___exit_100143cc)(0xff);
  return;
}


