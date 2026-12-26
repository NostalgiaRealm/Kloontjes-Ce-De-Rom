
/* ==== FUN_1001715e @ 1001715e ==== 
 * signature: undefined __cdecl FUN_1001715e(UINT param_1, int param_2, int param_3)
 * body: 1001715e-100171e8
 */

void __cdecl FUN_1001715e(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100171e9();
  DAT_1001ef0c = 1;
  DAT_1001ef08 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001c5b4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001c5b0 + -4), DAT_1001c5b4 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001c5b4 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10020470,(undefined4 *)&DAT_10020478);
  }
  __initterm((undefined4 *)&DAT_1002047c,(undefined4 *)&DAT_10020480);
  if (param_3 != 0) {
    FUN_100171f4();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


