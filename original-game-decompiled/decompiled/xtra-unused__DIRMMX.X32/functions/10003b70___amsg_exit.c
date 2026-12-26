
/* ==== __amsg_exit @ 10003b70 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10003b70-10003ba3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10003ba4-10003ba7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000adf0 == 1) || ((DAT_1000adf0 == 0 && (DAT_1000adf4 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000adec)(0xff);
  return;
}


