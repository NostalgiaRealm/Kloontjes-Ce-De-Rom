
/* ==== __amsg_exit @ 1000d9c0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000d9c0-1000d9f3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000d9f4-1000d9f7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10019540 == 1) || ((DAT_10019540 == 0 && (DAT_10019544 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1001953c)(0xff);
  return;
}


