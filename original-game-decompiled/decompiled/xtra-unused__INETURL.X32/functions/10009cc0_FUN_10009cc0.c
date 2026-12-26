
/* ==== FUN_10009cc0 @ 10009cc0 ==== 
 * signature: undefined __cdecl FUN_10009cc0(UINT param_1, int param_2, int param_3)
 * body: 10009cc0-10009d6c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10009d6d-10009d70
 */

void __cdecl FUN_10009cc0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10009d80();
  if (DAT_10010b18 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10010b14 = 1;
  DAT_10010b10 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100130a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100130a4 + -4), DAT_100130a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100130a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001001c,(undefined4 *)&DAT_10010024);
  }
  __initterm((undefined4 *)&DAT_10010028,(undefined4 *)&DAT_1001002c);
  if (param_3 != 0) {
    FUN_10009d90();
    return;
  }
  DAT_10010b18 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


