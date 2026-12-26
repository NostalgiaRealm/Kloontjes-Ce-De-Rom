
/* ==== FUN_1608_4cf0 @ 1608:4cf0 ==== 
 * signature: undefined __stdcall16far FUN_1608_4cf0(void)
 * body: 1608:4cf0-1608:4eab
 */

void __stdcall16far FUN_1608_4cf0(void)

{
  ulong uVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined4 local_e;
  
  FUN_12d8_1908();
  if (DAT_1628_2592 != (uint *)0x0) {
    FUN_15c0_81ba((long *)((uint *)DAT_1628_2592 + 0xe),(int)((ulong)DAT_1628_2592 >> 0x10));
    FUN_1198_010a();
  }
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (*(long *)((uint *)DAT_1628_2592 + 0x3fa) != 0) {
    FUN_12e0_05de(*(undefined4 **)((uint *)DAT_1628_2592 + 0x3fa));
    uVar1 = (ulong)DAT_1628_2592 >> 0x10;
    puVar2 = (uint *)DAT_1628_2592;
    (puVar2 + 0x3fa)[0] = 0;
    (puVar2 + 0x3fa)[1] = 0;
  }
  FUN_15d8_9fd2();
  if (DAT_1628_1088 != '\0') {
    FUN_12d8_1af6();
  }
  FUN_1608_6ab2();
  if (DAT_1628_2592 != (uint *)0x0) {
    FUN_1258_00de((uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  }
  DAT_1628_1088 = 0;
  FUN_1250_0d82(&DAT_1620_7884);
  FUN_1058_0774((long *)*(undefined4 *)0x4640);
  FUN_1058_0774((long *)*(undefined4 *)0x7846);
  FUN_10f8_0102(*(undefined4 *)0x4676);
  if (*(char *)0x784e != '\0') {
    FUN_12d8_10d0(3,(int *)0x77dc,(uint *)&UINT_1628_1620);
    FUN_12d8_10d0(0xe,(int *)0x77a4,(uint *)&UINT_1628_1620);
    if (*(int *)0x7798 != 0 || (long *)*(int *)0x7796 != (long *)0x0) {
      FUN_12a0_0f26((long *)CONCAT22(*(int *)0x7798,(long *)*(int *)0x7796));
    }
    if (*(int *)0x77ea != 0 || (long *)*(undefined2 *)0x77e8 != (long *)0x0) {
      FUN_1080_0d48((long *)*(undefined2 *)0x77e8,*(int *)0x77ea);
    }
    FUN_12d8_1770();
    FUN_12d8_0fc0(0x77f0,(uint *)&UINT_1628_1620);
  }
  if (*(char *)0x785a != '\0') {
    if (*(char *)0x7859 == '\0') {
      FUN_1250_088c((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    }
    else {
      FUN_1360_0dae((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    }
  }
  FUN_11a8_0352((undefined4 *)*(undefined4 *)0x465c);
  *(undefined4 *)0x4660 = 0;
  FUN_15d0_f854();
  FUN_12c8_0288();
  FUN_15c0_b964();
  FUN_1610_be61();
  FUN_15d8_a590();
  FUN_15d0_d2a4();
  FUN_15c0_28bc();
  local_e = (undefined4 *)CONCAT22(DAT_1628_1e14,(undefined4 *)0x7aa0);
  if (*(long *)0x7aa0 != 0) {
    FUN_1058_0774((long *)*(undefined4 *)0x7aa0);
    *local_e = 0;
  }
  FUN_15d8_11e6();
  return;
}


