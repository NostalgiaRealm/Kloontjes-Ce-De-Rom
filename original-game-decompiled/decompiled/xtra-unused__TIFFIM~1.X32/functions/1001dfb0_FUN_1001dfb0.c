
/* ==== FUN_1001dfb0 @ 1001dfb0 ==== 
 * signature: undefined4 __stdcall FUN_1001dfb0(void)
 * body: 1001dfb0-1001e05b
 */

undefined4 FUN_1001dfb0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1003198c == 0) {
    PTR_PTR_1003254c = (undefined *)&PTR_DAT_100324a0;
    FUN_1001e3e0(DAT_10031c5c);
    FUN_10016750(DAT_10031c5c);
    DAT_10031c5c = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1001ab70(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1001e3e0(puVar1);
    FUN_10016750(puVar1);
    return 1;
  }
  PTR_PTR_1003254c = (undefined *)puVar1;
  FUN_1001e3e0(DAT_10031c5c);
  FUN_10016750(DAT_10031c5c);
  DAT_10031c5c = puVar1;
  return 0;
}


