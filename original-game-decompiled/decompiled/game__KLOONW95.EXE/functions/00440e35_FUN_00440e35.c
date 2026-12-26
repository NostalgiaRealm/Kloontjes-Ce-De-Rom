
/* ==== FUN_00440e35 @ 00440e35 ==== 
 * signature: undefined __stdcall FUN_00440e35(int param_1)
 * body: 00440e35-00440ebd;00440ec1-00440ed6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00440ebe-00440ec0
 */

void FUN_00440e35(int param_1)

{
  if ((DAT_00527ed8 != (HGLOBAL)0x0) && ((int)DAT_00536f94 < param_1)) {
    GlobalUnlock(DAT_00527ed8);
    FUN_004a865f(DAT_00527ed8);
    DAT_00527ed8 = (HGLOBAL)0x0;
    DAT_00527ed4 = (LPVOID)0x0;
    DAT_00536f94 = 0;
  }
  if (DAT_00527ed4 == (LPVOID)0x0) {
    DAT_00536f94 = param_1 + 0x2000;
    if (0x10000 < (int)DAT_00536f94) {
      DAT_00536f94 = 0x10000;
    }
    DAT_00527ed8 = FUN_004a851e(2,DAT_00536f94);
    if (DAT_00527ed8 == (HGLOBAL)0x0) {
                    /* WARNING: Subroutine does not return */
      _longjmp((int *)&DAT_00537080,1);
    }
    DAT_00527ed4 = GlobalLock(DAT_00527ed8);
  }
  return;
}


