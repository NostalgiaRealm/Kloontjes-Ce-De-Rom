
/* ==== FUN_10014915 @ 10014915 ==== 
 * signature: undefined __cdecl FUN_10014915(UINT param_1, int param_2, int param_3)
 * body: 10014915-1001499f
 */

void __cdecl FUN_10014915(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100149a0();
  DAT_1001d124 = 1;
  DAT_1001d120 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001a194 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001a190 + -4), DAT_1001a194 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001a194 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001e408,(undefined4 *)&DAT_1001e410);
  }
  __initterm((undefined4 *)&DAT_1001e414,(undefined4 *)&DAT_1001e418);
  if (param_3 != 0) {
    FUN_100149ab();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


