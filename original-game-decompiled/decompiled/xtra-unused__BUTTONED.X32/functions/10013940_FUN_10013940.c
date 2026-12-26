
/* ==== FUN_10013940 @ 10013940 ==== 
 * signature: undefined4 __stdcall FUN_10013940(void)
 * body: 10013940-10013a2e
 */

undefined4 FUN_10013940(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_100256a4 == 0) {
    PTR_DAT_100264a0 = *(undefined **)PTR_PTR_100264d0;
    PTR_DAT_100264a4 = *(undefined **)(PTR_PTR_100264d0 + 4);
    PTR_DAT_100264a8 = *(undefined **)(PTR_PTR_100264d0 + 8);
    PTR_PTR_100264d0 = (undefined *)&PTR_DAT_100264a0;
    FUN_10013bd0((int)DAT_10025c48);
    FUN_1000ea10(DAT_10025c48);
    DAT_10025c48 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10011b90(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_10013a30((int)puVar1);
  if (uVar2 != 0) {
    FUN_10013bd0((int)puVar1);
    FUN_1000ea10(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_100264d0;
  puVar1[1] = *(undefined4 *)(PTR_PTR_100264d0 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_100264d0 + 8);
  PTR_PTR_100264d0 = (undefined *)puVar1;
  FUN_10013bd0((int)DAT_10025c48);
  FUN_1000ea10(DAT_10025c48);
  DAT_10025c48 = puVar1;
  return 0;
}


