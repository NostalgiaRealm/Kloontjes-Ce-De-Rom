
/* ==== FUN_1003d850 @ 1003d850 ==== 
 * signature: undefined4 __stdcall FUN_1003d850(void)
 * body: 1003d850-1003d8fb
 */

undefined4 FUN_1003d850(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1004477c == 0) {
    PTR_PTR_1004520c = (undefined *)&PTR_DAT_10045160;
    FUN_1003dc80(DAT_10044920);
    FUN_100334c0(DAT_10044920);
    DAT_10044920 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10039040(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1003dc80(puVar1);
    FUN_100334c0(puVar1);
    return 1;
  }
  PTR_PTR_1004520c = (undefined *)puVar1;
  FUN_1003dc80(DAT_10044920);
  FUN_100334c0(DAT_10044920);
  DAT_10044920 = puVar1;
  return 0;
}


