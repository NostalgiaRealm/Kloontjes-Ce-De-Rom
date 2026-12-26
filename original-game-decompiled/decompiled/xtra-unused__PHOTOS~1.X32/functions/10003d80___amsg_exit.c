
/* ==== __amsg_exit @ 10003d80 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10003d80-10003db3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10003db4-10003db7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000e108 == 1) || ((DAT_1000e108 == 0 && (DAT_1000e10c == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000e104)(0xff);
  return;
}


