
/* ==== __amsg_exit @ 10004850 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10004850-10004883
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004884-10004887
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000f83c == 1) || ((DAT_1000f83c == 0 && (DAT_1000f840 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000f838)(0xff);
  return;
}


