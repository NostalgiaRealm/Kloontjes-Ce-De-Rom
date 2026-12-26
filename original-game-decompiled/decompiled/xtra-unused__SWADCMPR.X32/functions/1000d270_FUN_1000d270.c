
/* ==== FUN_1000d270 @ 1000d270 ==== 
 * signature: undefined4 __stdcall FUN_1000d270(void)
 * body: 1000d270-1000d31b
 */

undefined4 FUN_1000d270(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10014e44 == 0) {
    PTR_PTR_10015d0c = (undefined *)&PTR_DAT_10015c60;
    FUN_1000d6a0(DAT_10015418);
    FUN_10009ca0(DAT_10015418);
    DAT_10015418 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10009e30(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000d6a0(puVar1);
    FUN_10009ca0(puVar1);
    return 1;
  }
  PTR_PTR_10015d0c = (undefined *)puVar1;
  FUN_1000d6a0(DAT_10015418);
  FUN_10009ca0(DAT_10015418);
  DAT_10015418 = puVar1;
  return 0;
}


