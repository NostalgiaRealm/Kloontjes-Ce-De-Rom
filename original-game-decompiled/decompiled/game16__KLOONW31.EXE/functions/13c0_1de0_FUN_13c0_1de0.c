
/* ==== FUN_13c0_1de0 @ 13c0:1de0 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1de0(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:1de0-13c0:1e22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_13c0_1de0(undefined4 *param_1,undefined2 param_2)

{
  FUN_13c0_06fa();
  if ((*(char *)((int)*param_1 + 6) != '\0') &&
     (DAT_1628_03b2 = DAT_1628_03b2 + -1, DAT_1628_03b2 == 0)) {
    FUN_1070_0000(_DAT_1628_03b4,6,1);
    FUN_1018_11e6(3);
  }
  return;
}


