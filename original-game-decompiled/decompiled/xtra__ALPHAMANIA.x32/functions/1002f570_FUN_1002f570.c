
/* ==== FUN_1002f570 @ 1002f570 ==== 
 * signature: undefined4 __stdcall FUN_1002f570(void)
 * body: 1002f570-1002f61b
 */

undefined4 FUN_1002f570(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10035f64 == 0) {
    PTR_PTR_100371d4 = (undefined *)&PTR_DAT_10037128;
    FUN_1002f9a0(DAT_100368c0);
    FUN_10026180(DAT_100368c0);
    DAT_100368c0 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1002f510(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1002f9a0(puVar1);
    FUN_10026180(puVar1);
    return 1;
  }
  PTR_PTR_100371d4 = (undefined *)puVar1;
  FUN_1002f9a0(DAT_100368c0);
  FUN_10026180(DAT_100368c0);
  DAT_100368c0 = puVar1;
  return 0;
}


