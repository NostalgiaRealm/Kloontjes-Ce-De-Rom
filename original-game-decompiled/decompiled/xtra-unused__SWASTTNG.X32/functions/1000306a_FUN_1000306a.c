
/* ==== FUN_1000306a @ 1000306a ==== 
 * signature: undefined __cdecl FUN_1000306a(int param_1)
 * body: 1000306a-100030a4
 */

void __cdecl FUN_1000306a(int param_1)

{
  DAT_100072bc = 0;
  if (param_1 == -2) {
    DAT_100072bc = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_100072bc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000309e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


