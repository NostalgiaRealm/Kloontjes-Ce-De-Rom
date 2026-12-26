
/* ==== FUN_1000b740 @ 1000b740 ==== 
 * signature: undefined4 __stdcall FUN_1000b740(void)
 * body: 1000b740-1000b7eb
 */

undefined4 FUN_1000b740(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10010954 == 0) {
    PTR_PTR_10011c04 = (undefined *)&PTR_DAT_10011b58;
    FUN_1000bb70(DAT_100112e4);
    FUN_100065c0(DAT_100112e4);
    DAT_100112e4 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1000b330(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000bb70(puVar1);
    FUN_100065c0(puVar1);
    return 1;
  }
  PTR_PTR_10011c04 = (undefined *)puVar1;
  FUN_1000bb70(DAT_100112e4);
  FUN_100065c0(DAT_100112e4);
  DAT_100112e4 = puVar1;
  return 0;
}


