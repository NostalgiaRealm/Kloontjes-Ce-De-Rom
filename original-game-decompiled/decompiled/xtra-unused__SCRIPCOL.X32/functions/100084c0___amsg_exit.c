
/* ==== __amsg_exit @ 100084c0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100084c0-100084f3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100084f4-100084f7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10009cf0(param_1);
  (*(code *)PTR___exit_1001429c)(0xff);
  return;
}


