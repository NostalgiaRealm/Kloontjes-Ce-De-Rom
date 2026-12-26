
/* ==== __amsg_exit @ 10004e50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10004e50-10004e83
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004e84-10004e87
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000f3e0 == 1) || ((DAT_1000f3e0 == 0 && (DAT_1000f3e4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10006bc0(param_1);
  (*(code *)PTR___exit_1000f3dc)(0xff);
  return;
}


