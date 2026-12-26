
/* ==== FUN_10012f60 @ 10012f60 ==== 
 * signature: undefined4 __stdcall FUN_10012f60(void)
 * body: 10012f60-1001300b
 */

undefined4 FUN_10012f60(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_100256ac == 0) {
    PTR_PTR_10025224 = (undefined *)&PTR_DAT_10025178;
    FUN_10013390(DAT_10025c38);
    FUN_1000ea10(DAT_10025c38);
    DAT_10025c38 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10011b90(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_10013390(puVar1);
    FUN_1000ea10(puVar1);
    return 1;
  }
  PTR_PTR_10025224 = (undefined *)puVar1;
  FUN_10013390(DAT_10025c38);
  FUN_1000ea10(DAT_10025c38);
  DAT_10025c38 = puVar1;
  return 0;
}


