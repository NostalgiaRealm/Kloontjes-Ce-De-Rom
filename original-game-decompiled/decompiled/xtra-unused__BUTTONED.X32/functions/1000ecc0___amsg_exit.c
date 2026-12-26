
/* ==== __amsg_exit @ 1000ecc0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000ecc0-1000ecf3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000ecf4-1000ecf7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10024d68 == 1) || ((DAT_10024d68 == 0 && (DAT_10024d6c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10011740(param_1);
  (*(code *)PTR___exit_10024d64)(0xff);
  return;
}


