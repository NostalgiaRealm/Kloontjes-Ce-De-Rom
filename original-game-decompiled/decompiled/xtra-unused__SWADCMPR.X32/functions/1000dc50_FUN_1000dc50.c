
/* ==== FUN_1000dc50 @ 1000dc50 ==== 
 * signature: undefined4 __stdcall FUN_1000dc50(void)
 * body: 1000dc50-1000dd3e
 */

undefined4 FUN_1000dc50(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10014e3c == 0) {
    PTR_DAT_10015d20 = *(undefined **)PTR_PTR_10015d50;
    PTR_DAT_10015d24 = *(undefined **)(PTR_PTR_10015d50 + 4);
    PTR_DAT_10015d28 = *(undefined **)(PTR_PTR_10015d50 + 8);
    PTR_PTR_10015d50 = (undefined *)&PTR_DAT_10015d20;
    FUN_1000dee0((int)DAT_10015428);
    FUN_10009ca0(DAT_10015428);
    DAT_10015428 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10009e30(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000dd40((int)puVar1);
  if (uVar2 != 0) {
    FUN_1000dee0((int)puVar1);
    FUN_10009ca0(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_10015d50;
  puVar1[1] = *(undefined4 *)(PTR_PTR_10015d50 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_10015d50 + 8);
  PTR_PTR_10015d50 = (undefined *)puVar1;
  FUN_1000dee0((int)DAT_10015428);
  FUN_10009ca0(DAT_10015428);
  DAT_10015428 = puVar1;
  return 0;
}


