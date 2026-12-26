
/* ==== __amsg_exit @ 10007a10 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10007a10-10007a43
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007a44-10007a47
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10015e10 == 1) || ((DAT_10015e10 == 0 && (DAT_10015e14 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10009e20(param_1);
  (*(code *)PTR___exit_10015e0c)(0xff);
  return;
}


