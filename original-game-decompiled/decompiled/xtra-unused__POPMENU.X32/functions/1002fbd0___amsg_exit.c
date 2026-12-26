
/* ==== __amsg_exit @ 1002fbd0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1002fbd0-1002fc03
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1002fc04-1002fc07
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10041f2c == 1) || ((DAT_10041f2c == 0 && (DAT_10041f30 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_100339a0(param_1);
  (*(code *)PTR___exit_10041f28)(0xff);
  return;
}


