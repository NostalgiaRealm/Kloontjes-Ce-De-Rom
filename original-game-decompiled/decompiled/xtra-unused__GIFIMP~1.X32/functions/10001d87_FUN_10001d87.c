
/* ==== FUN_10001d87 @ 10001d87 ==== 
 * signature: undefined __stdcall FUN_10001d87(int * param_1)
 * body: 10001d87-10001da9
 */

void FUN_10001d87(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  DAT_1000f120 = 0x80040001;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_100101d0,1);
}


