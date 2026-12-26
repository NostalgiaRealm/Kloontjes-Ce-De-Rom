
/* ==== FUN_1000f9f0 @ 1000f9f0 ==== 
 * signature: undefined4 __stdcall FUN_1000f9f0(void)
 * body: 1000f9f0-1000fa9b
 */

undefined4 FUN_1000f9f0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001b33c == 0) {
    PTR_PTR_1001c27c = (undefined *)&PTR_DAT_1001c1d0;
    FUN_1000fe20(DAT_1001b674);
    FUN_10010990(DAT_1001b674);
    DAT_1001b674 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_100110a0(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000fe20(puVar1);
    FUN_10010990(puVar1);
    return 1;
  }
  PTR_PTR_1001c27c = (undefined *)puVar1;
  FUN_1000fe20(DAT_1001b674);
  FUN_10010990(DAT_1001b674);
  DAT_1001b674 = puVar1;
  return 0;
}


