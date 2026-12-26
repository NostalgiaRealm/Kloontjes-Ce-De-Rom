
/* ==== FUN_100121c0 @ 100121c0 ==== 
 * signature: undefined4 __stdcall FUN_100121c0(void)
 * body: 100121c0-1001226b
 */

undefined4 FUN_100121c0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_100197d4 == 0) {
    PTR_PTR_1001a3dc = (undefined *)&PTR_DAT_1001a330;
    FUN_100125f0(DAT_10019ae8);
    FUN_1000c1a0(DAT_10019ae8);
    DAT_10019ae8 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1000f460(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_100125f0(puVar1);
    FUN_1000c1a0(puVar1);
    return 1;
  }
  PTR_PTR_1001a3dc = (undefined *)puVar1;
  FUN_100125f0(DAT_10019ae8);
  FUN_1000c1a0(DAT_10019ae8);
  DAT_10019ae8 = puVar1;
  return 0;
}


