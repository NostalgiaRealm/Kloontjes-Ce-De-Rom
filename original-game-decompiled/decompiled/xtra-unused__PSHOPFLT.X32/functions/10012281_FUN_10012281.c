
/* ==== FUN_10012281 @ 10012281 ==== 
 * signature: undefined4 __stdcall FUN_10012281(HMODULE param_1, int param_2)
 * body: 10012281-100122c8;100122d3-100122fc
 */

undefined4 FUN_10012281(HMODULE param_1,int param_2)

{
  DAT_1001e4e0 = param_1;
  if (param_2 == 0) {
    FUN_10006d28(param_1);
    FUN_1000a0d6();
  }
  else if (param_2 == 1) {
    FUN_1000a0c0();
    FUN_10006981(param_1);
  }
  return 1;
}


