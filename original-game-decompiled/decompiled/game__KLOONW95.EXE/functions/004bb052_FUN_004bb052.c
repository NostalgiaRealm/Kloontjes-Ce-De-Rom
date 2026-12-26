
/* ==== FUN_004bb052 @ 004bb052 ==== 
 * signature: undefined __stdcall FUN_004bb052(void)
 * body: 004bb052-004bb09b
 */

void FUN_004bb052(void)

{
  if ((*(short *)(DAT_005365d0 + 6) < 0) && (DAT_00527ee0 == 0)) {
    DAT_00536fbc = thunk_FUN_004290c3();
    DAT_00527ee0 = *(int *)(DAT_005365d0 + 0x3e);
    *(int *)(DAT_005365d0 + 0x3e) = 0;
    FUN_004da345(DAT_00536fbc);
    FUN_004da337(DAT_00537338);
  }
  return;
}


