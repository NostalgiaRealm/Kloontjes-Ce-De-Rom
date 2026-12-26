
/* ==== FUN_100026d0 @ 100026d0 ==== 
 * signature: undefined __cdecl FUN_100026d0(int param_1)
 * body: 100026d0-10002705;10002709-10002709
 */

void __cdecl FUN_100026d0(int param_1)

{
  FUN_100030a0(param_1);
  DAT_100140e4 = 0x800412c3;
  if (DAT_100140e8 != 0) {
    DAT_100140e8 = 0;
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_10015b40,-1);
  }
  return;
}


