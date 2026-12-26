
/* ==== FUN_00438247 @ 00438247 ==== 
 * signature: undefined __stdcall FUN_00438247(void)
 * body: 00438247-004382b0
 */

void FUN_00438247(void)

{
  if ((DAT_0052e5a4 == 0) || (DAT_0052e5a8 == (undefined4 *)0x0)) {
    FUN_00434ed7(&DAT_0052e5a8);
    FUN_00502f6f(&DAT_0052e5a4);
    if ((DAT_0052e5a8 == (undefined4 *)0x0) &&
       (DAT_0052e5a8 = FUN_00503670(0x78), DAT_0052e5a8 == (undefined4 *)0x0)) {
      return;
    }
    if ((DAT_0052e5a4 == 0) && (DAT_0052e5a4 = FUN_00502f4f(0x32c,3), DAT_0052e5a4 == 0)) {
      FUN_00434ed7(&DAT_0052e5a8);
    }
  }
  return;
}


