
/* ==== FUN_1000284e @ 1000284e ==== 
 * signature: undefined __cdecl FUN_1000284e(UINT param_1, int param_2, int param_3)
 * body: 1000284e-100028d8
 */

void __cdecl FUN_1000284e(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100028fb();
  DAT_1000715c = 1;
  DAT_10007158 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100054e8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100054e0 + -4), DAT_100054e8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100054e8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000851c,(undefined4 *)&DAT_10008520);
  }
  __initterm((undefined4 *)&DAT_10008524,(undefined4 *)&DAT_10008528);
  if (param_3 != 0) {
    FUN_10002908();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


