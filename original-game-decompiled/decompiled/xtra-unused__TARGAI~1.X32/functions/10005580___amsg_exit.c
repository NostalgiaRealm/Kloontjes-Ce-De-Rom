
/* ==== __amsg_exit @ 10005580 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10005580-100055b3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100055b4-100055b7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100091f8 == 1) || ((DAT_100091f8 == 0 && (DAT_100091fc == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10006da0(param_1);
  (*(code *)PTR___exit_100091f4)(0xff);
  return;
}


