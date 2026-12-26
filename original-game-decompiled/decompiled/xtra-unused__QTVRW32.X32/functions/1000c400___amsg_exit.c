
/* ==== __amsg_exit @ 1000c400 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000c400-1000c433
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000c434-1000c437
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10019550 == 1) || ((DAT_10019550 == 0 && (DAT_10019554 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1001954c)(0xff);
  return;
}


