
/* ==== FUN_1001314c @ 1001314c ==== 
 * signature: undefined __cdecl FUN_1001314c(int param_1)
 * body: 1001314c-10013186
 */

void __cdecl FUN_1001314c(int param_1)

{
  DAT_1001ce3c = 0;
  if (param_1 == -2) {
    DAT_1001ce3c = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_1001ce3c = 1;
                    /* WARNING: Could not recover jumptable at 0x10013180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


