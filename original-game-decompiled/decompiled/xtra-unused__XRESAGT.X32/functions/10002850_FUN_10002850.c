
/* ==== FUN_10002850 @ 10002850 ==== 
 * signature: undefined __cdecl FUN_10002850(UINT param_1, int param_2, int param_3)
 * body: 10002850-100028d9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100028da-100028dc
 */

void __cdecl FUN_10002850(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100028e0();
  DAT_10006320 = 1;
  DAT_1000631c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000826c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10008264 + -4), DAT_1000826c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000826c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10006014,(undefined4 *)&DAT_1000601c);
  }
  __initterm((undefined4 *)&DAT_10006020,(undefined4 *)&DAT_10006024);
  if (param_3 != 0) {
    FUN_100028f0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


