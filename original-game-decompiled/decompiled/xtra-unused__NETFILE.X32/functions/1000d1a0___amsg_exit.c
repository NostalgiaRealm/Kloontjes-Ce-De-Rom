
/* ==== __amsg_exit @ 1000d1a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000d1a0-1000d1d3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000d1d4-1000d1d7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1001ad70 == 1) || ((DAT_1001ad70 == 0 && (DAT_1001ad74 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000f4e0(param_1);
  (*(code *)PTR___exit_1001ad6c)(0xff);
  return;
}


