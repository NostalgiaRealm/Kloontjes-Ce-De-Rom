
/* ==== FUN_10005557 @ 10005557 ==== 
 * signature: undefined __cdecl FUN_10005557(int * param_1, undefined4 param_2)
 * body: 10005557-10005581
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10005582-10005589
 */

void __cdecl FUN_10005557(int *param_1,undefined4 param_2)

{
  _fprintf((FILE *)&DAT_10030bc8,s_libpng_error___s_1002f1b4,param_2);
                    /* WARNING: Subroutine does not return */
  _longjmp(param_1,1);
}


