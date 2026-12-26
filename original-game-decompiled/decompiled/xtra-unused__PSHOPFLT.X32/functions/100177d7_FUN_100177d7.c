
/* ==== FUN_100177d7 @ 100177d7 ==== 
 * signature: undefined __cdecl FUN_100177d7(int param_1)
 * body: 100177d7-10017811
 */

void __cdecl FUN_100177d7(int param_1)

{
  DAT_1001f05c = 0;
  if (param_1 == -2) {
    DAT_1001f05c = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_1001f05c = 1;
                    /* WARNING: Could not recover jumptable at 0x1001780b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


