
/* ==== doexit @ 100060e0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 100060e0-1000618c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000618d-10006190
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
  if (DAT_1000f980 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000f97c = 1;
  DAT_1000f978 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10012dac != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10012da8 + -4), DAT_10012dac <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10012dac <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000f01c,(undefined4 *)&DAT_1000f024);
  }
  __initterm((undefined4 *)&DAT_1000f028,(undefined4 *)&DAT_1000f02c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000f980 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


