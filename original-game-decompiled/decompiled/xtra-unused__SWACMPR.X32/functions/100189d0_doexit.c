
/* ==== doexit @ 100189d0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 100189d0-10018a72
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10033148 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10033144 = 1;
  DAT_10033140 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10078918 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10078914 + -4), DAT_10078918 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10078918 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10022014,(undefined4 *)&DAT_1002201c);
  }
  __initterm((undefined4 *)&DAT_10022020,(undefined4 *)&DAT_10022024);
  if (param_3 == 0) {
    DAT_10033148 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


