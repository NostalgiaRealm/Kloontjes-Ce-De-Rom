
/* ==== __amsg_exit @ 1000f010 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000f010-1000f043
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000f044-1000f047
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100151f4 == 1) || ((DAT_100151f4 == 0 && (DAT_100151f8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000fde0(param_1);
  (*(code *)PTR___exit_100151f0)(0xff);
  return;
}


