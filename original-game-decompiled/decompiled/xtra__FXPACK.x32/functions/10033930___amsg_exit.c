
/* ==== __amsg_exit @ 10033930 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10033930-10033963
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10033964-10033967
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10043764 == 1) || ((DAT_10043764 == 0 && (DAT_10043768 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10038b70(param_1);
  (*(code *)PTR___exit_10043760)(0xff);
  return;
}


