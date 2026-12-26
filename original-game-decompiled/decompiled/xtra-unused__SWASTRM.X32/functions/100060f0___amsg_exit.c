
/* ==== __amsg_exit @ 100060f0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100060f0-10006123
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10006124-10006127
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000f810 == 1) || ((DAT_1000f810 == 0 && (DAT_1000f814 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10008470(param_1);
  (*(code *)PTR___exit_1000f80c)(0xff);
  return;
}


