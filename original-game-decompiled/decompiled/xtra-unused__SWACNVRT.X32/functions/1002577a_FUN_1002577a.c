
/* ==== FUN_1002577a @ 1002577a ==== 
 * signature: undefined __cdecl FUN_1002577a(int param_1)
 * body: 1002577a-100257b4
 */

void __cdecl FUN_1002577a(int param_1)

{
  DAT_1008ceac = 0;
  if (param_1 == -2) {
    DAT_1008ceac = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_1008ceac = 1;
                    /* WARNING: Could not recover jumptable at 0x100257ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


