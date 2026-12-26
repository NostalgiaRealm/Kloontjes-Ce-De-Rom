
/* ==== __amsg_exit @ 100025a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100025a0-100025d3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100025d4-100025d7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10006180 == 1) || ((DAT_10006180 == 0 && (DAT_10006184 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_100035d0(param_1);
  (*(code *)PTR___exit_1000617c)(0xff);
  return;
}


