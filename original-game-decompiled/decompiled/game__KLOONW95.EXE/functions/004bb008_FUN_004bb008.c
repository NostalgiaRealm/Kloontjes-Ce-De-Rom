
/* ==== FUN_004bb008 @ 004bb008 ==== 
 * signature: undefined __stdcall FUN_004bb008(void)
 * body: 004bb008-004bb051
 */

void FUN_004bb008(void)

{
  if ((*(short *)(DAT_005365d0 + 6) < 0) && (DAT_00527ee4 == 0)) {
    DAT_00536fb8 = thunk_FUN_004290c3();
    DAT_00527ee4 = *(int *)(DAT_005365d0 + 0x3a);
    *(int *)(DAT_005365d0 + 0x3a) = 0;
    FUN_004ddff8(DAT_00536fb8);
    FUN_004ddf65(DAT_00537338);
  }
  return;
}


