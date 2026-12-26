
/* ==== FUN_1002ff50 @ 1002ff50 ==== 
 * signature: undefined4 __stdcall FUN_1002ff50(void)
 * body: 1002ff50-1003003e
 */

undefined4 FUN_1002ff50(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10035f5c == 0) {
    PTR_DAT_100371e8 = *(undefined **)PTR_PTR_10037218;
    PTR_DAT_100371ec = *(undefined **)(PTR_PTR_10037218 + 4);
    PTR_DAT_100371f0 = *(undefined **)(PTR_PTR_10037218 + 8);
    PTR_PTR_10037218 = (undefined *)&PTR_DAT_100371e8;
    FUN_100301e0((int)DAT_100368d0);
    FUN_10026180(DAT_100368d0);
    DAT_100368d0 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1002f510(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_10030040((int)puVar1);
  if (uVar2 != 0) {
    FUN_100301e0((int)puVar1);
    FUN_10026180(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_10037218;
  puVar1[1] = *(undefined4 *)(PTR_PTR_10037218 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_10037218 + 8);
  PTR_PTR_10037218 = (undefined *)puVar1;
  FUN_100301e0((int)DAT_100368d0);
  FUN_10026180(DAT_100368d0);
  DAT_100368d0 = puVar1;
  return 0;
}


