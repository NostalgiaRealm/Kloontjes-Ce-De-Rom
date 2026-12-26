
/* ==== __amsg_exit @ 10005260 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10005260-10005293
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10005294-10005297
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10019a80 == 1) || ((DAT_10019a80 == 0 && (DAT_10019a84 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10007550(param_1);
  (*(code *)PTR___exit_10019a7c)(0xff);
  return;
}


