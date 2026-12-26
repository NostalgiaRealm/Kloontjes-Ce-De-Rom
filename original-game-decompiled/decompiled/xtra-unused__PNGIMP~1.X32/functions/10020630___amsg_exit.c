
/* ==== __amsg_exit @ 10020630 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10020630-10020663
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10020664-10020667
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10030b7c == 1) || ((DAT_10030b7c == 0 && (DAT_10030b80 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_10030b78)(0xff);
  return;
}


