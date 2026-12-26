
/* ==== FUN_1000a040 @ 1000a040 ==== 
 * signature: undefined4 __stdcall FUN_1000a040(void)
 * body: 1000a040-1000a0eb
 */

undefined4 FUN_1000a040(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001605c == 0) {
    PTR_PTR_100172ac = (undefined *)&PTR_DAT_10017200;
    FUN_1000a470(DAT_100165ac);
    FUN_1000afe0(DAT_100165ac);
    DAT_100165ac = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1000c2a0(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000a470(puVar1);
    FUN_1000afe0(puVar1);
    return 1;
  }
  PTR_PTR_100172ac = (undefined *)puVar1;
  FUN_1000a470(DAT_100165ac);
  FUN_1000afe0(DAT_100165ac);
  DAT_100165ac = puVar1;
  return 0;
}


