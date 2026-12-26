
/* ==== FUN_10008b80 @ 10008b80 ==== 
 * signature: undefined4 __stdcall FUN_10008b80(void)
 * body: 10008b80-10008c6e
 */

undefined4 FUN_10008b80(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001a39c == 0) {
    PTR_DAT_1001b148 = *(undefined **)PTR_PTR_1001b178;
    PTR_DAT_1001b14c = *(undefined **)(PTR_PTR_1001b178 + 4);
    PTR_DAT_1001b150 = *(undefined **)(PTR_PTR_1001b178 + 8);
    PTR_PTR_1001b178 = (undefined *)&PTR_DAT_1001b148;
    FUN_10008e10((int)DAT_1001a900);
    FUN_10005320(DAT_1001a900);
    DAT_1001a900 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10007880(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_10008c70((int)puVar1);
  if (uVar2 != 0) {
    FUN_10008e10((int)puVar1);
    FUN_10005320(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_1001b178;
  puVar1[1] = *(undefined4 *)(PTR_PTR_1001b178 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_1001b178 + 8);
  PTR_PTR_1001b178 = (undefined *)puVar1;
  FUN_10008e10((int)DAT_1001a900);
  FUN_10005320(DAT_1001a900);
  DAT_1001a900 = puVar1;
  return 0;
}


