
/* ==== FUN_1000ddd6 @ 1000ddd6 ==== 
 * signature: undefined __cdecl FUN_1000ddd6(UINT param_1, int param_2, int param_3)
 * body: 1000ddd6-1000de60
 */

void __cdecl FUN_1000ddd6(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_1000de61();
  DAT_1002b794 = 1;
  DAT_1002b790 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10024914 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10024910 + -4), DAT_10024914 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10024914 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1002cb0c,(undefined4 *)&DAT_1002cb14);
  }
  __initterm((undefined4 *)&DAT_1002cb18,(undefined4 *)&DAT_1002cb1c);
  if (param_3 != 0) {
    FUN_1000de6c();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


