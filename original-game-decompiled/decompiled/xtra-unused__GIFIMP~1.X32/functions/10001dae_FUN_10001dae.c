
/* ==== FUN_10001dae @ 10001dae ==== 
 * signature: undefined __cdecl FUN_10001dae(int param_1)
 * body: 10001dae-10001dde;10001de2-10001de2
 */

void __cdecl FUN_10001dae(int param_1)

{
  FUN_10002498(param_1);
  DAT_1000f120 = 0x800412c3;
  if (DAT_1000f124 != 0) {
    DAT_1000f124 = 0;
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_10010190,-1);
  }
  return;
}


