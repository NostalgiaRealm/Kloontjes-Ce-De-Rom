
/* ==== FUN_100081a0 @ 100081a0 ==== 
 * signature: undefined4 __stdcall FUN_100081a0(void)
 * body: 100081a0-1000824b
 */

undefined4 FUN_100081a0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001a3a4 == 0) {
    PTR_PTR_10019f3c = (undefined *)&PTR_DAT_10019e90;
    FUN_100085d0(DAT_1001a8f0);
    FUN_10005320(DAT_1001a8f0);
    DAT_1001a8f0 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10007880(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_100085d0(puVar1);
    FUN_10005320(puVar1);
    return 1;
  }
  PTR_PTR_10019f3c = (undefined *)puVar1;
  FUN_100085d0(DAT_1001a8f0);
  FUN_10005320(DAT_1001a8f0);
  DAT_1001a8f0 = puVar1;
  return 0;
}


