
/* ==== FUN_10014dd1 @ 10014dd1 ==== 
 * signature: undefined __cdecl FUN_10014dd1(int param_1)
 * body: 10014dd1-10014e0b
 */

void __cdecl FUN_10014dd1(int param_1)

{
  DAT_100352c4 = 0;
  if (param_1 == -2) {
    DAT_100352c4 = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_100352c4 = 1;
                    /* WARNING: Could not recover jumptable at 0x10014e05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


