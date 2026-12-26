
/* ==== __amsg_exit @ 100076c0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100076c0-100076f3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100076f4-100076f7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000b1ec == 1) || ((DAT_1000b1ec == 0 && (DAT_1000b1f0 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10008ee0(param_1);
  (*(code *)PTR___exit_1000b1e8)(0xff);
  return;
}


