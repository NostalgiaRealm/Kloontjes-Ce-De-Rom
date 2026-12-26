
/* ==== __amsg_exit @ 10006ad0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10006ad0-10006b03
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10006b04-10006b07
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10010770 == 1) || ((DAT_10010770 == 0 && (DAT_10010774 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000a860(param_1);
  (*(code *)PTR___exit_1001076c)(0xff);
  return;
}


