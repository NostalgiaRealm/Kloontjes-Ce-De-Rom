
/* ==== FUN_1000c972 @ 1000c972 ==== 
 * signature: undefined __cdecl FUN_1000c972(int param_1)
 * body: 1000c972-1000c9ac
 */

void __cdecl FUN_1000c972(int param_1)

{
  DAT_1002af0c = 0;
  if (param_1 == -2) {
    DAT_1002af0c = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_1002af0c = 1;
                    /* WARNING: Could not recover jumptable at 0x1000c9a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


