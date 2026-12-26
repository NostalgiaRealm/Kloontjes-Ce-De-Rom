
/* ==== __amsg_exit @ 10005800 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10005800-10005833
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10005834-10005837
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000c13c == 1) || ((DAT_1000c13c == 0 && (DAT_1000c140 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000c138)(0xff);
  return;
}


