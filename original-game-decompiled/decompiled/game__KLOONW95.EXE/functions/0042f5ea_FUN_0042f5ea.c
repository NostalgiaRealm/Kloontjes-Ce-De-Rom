
/* ==== FUN_0042f5ea @ 0042f5ea ==== 
 * signature: undefined __stdcall FUN_0042f5ea(undefined * param_1)
 * body: 0042f5ea-0042f624
 */

void FUN_0042f5ea(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    FUN_0042f5d3(param_1);
    if (*(uint **)(param_1 + 0x9c) != (uint *)0x0) {
      FUN_004a7e3a(*(uint **)(param_1 + 0x9c));
    }
    if (param_1 == DAT_005278f0) {
      DAT_005278f0 = (undefined *)0x0;
    }
    FUN_004a7e1b((uint)param_1);
  }
  return;
}


