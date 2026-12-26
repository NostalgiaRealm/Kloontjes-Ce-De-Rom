
/* ==== doexit @ 10006ef0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10006ef0-10006f9c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10006f9d-10006fa0
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_1000c3c0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000c3bc = 1;
  DAT_1000c3b8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000e4dc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000e4d8 + -4), DAT_1000e4dc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000e4dc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000c01c,(undefined4 *)&DAT_1000c024);
  }
  __initterm((undefined4 *)&DAT_1000c028,(undefined4 *)&DAT_1000c02c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000c3c0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


