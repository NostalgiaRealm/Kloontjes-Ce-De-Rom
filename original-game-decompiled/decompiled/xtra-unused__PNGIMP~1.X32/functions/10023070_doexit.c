
/* ==== doexit @ 10023070 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10023070-1002311c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1002311d-10023120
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
  if (DAT_100310d0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100310cc = 1;
  DAT_100310c8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100352dc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100352d8 + -4), DAT_100352dc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100352dc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1002f01c,(undefined4 *)&DAT_1002f024);
  }
  __initterm((undefined4 *)&DAT_1002f028,(undefined4 *)&DAT_1002f02c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_100310d0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


