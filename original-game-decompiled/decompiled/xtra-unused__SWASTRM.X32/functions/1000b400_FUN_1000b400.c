
/* ==== FUN_1000b400 @ 1000b400 ==== 
 * signature: undefined4 __stdcall FUN_1000b400(void)
 * body: 1000b400-1000b4ab
 */

undefined4 FUN_1000b400(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001019c == 0) {
    PTR_PTR_10010d9c = (undefined *)&PTR_DAT_10010cf0;
    FUN_1000b830(DAT_100104ac);
    FUN_10009950(DAT_100104ac);
    DAT_100104ac = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_100099f0(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000b830(puVar1);
    FUN_10009950(puVar1);
    return 1;
  }
  PTR_PTR_10010d9c = (undefined *)puVar1;
  FUN_1000b830(DAT_100104ac);
  FUN_10009950(DAT_100104ac);
  DAT_100104ac = puVar1;
  return 0;
}


