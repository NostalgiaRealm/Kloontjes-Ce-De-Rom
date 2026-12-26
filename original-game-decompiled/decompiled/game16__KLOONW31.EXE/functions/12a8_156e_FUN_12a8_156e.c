
/* ==== FUN_12a8_156e @ 12a8:156e ==== 
 * signature: undefined __cdecl16far FUN_12a8_156e(void)
 * body: 12a8:156e-12a8:16b9
 */

void __cdecl16far FUN_12a8_156e(void)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if (DAT_1628_0f8c != (long *)0x0) {
    FUN_1080_090a(DAT_1628_0f8c);
    DAT_1628_0f8c = (long *)0x0;
  }
  if (DAT_1628_0f90 != (long *)0x0) {
    FUN_1080_090a(DAT_1628_0f90);
    DAT_1628_0f90 = (long *)0x0;
  }
  if (*(long *)0xf798 != 0) {
    FUN_1608_6fbe(-0x768,(uint *)&UINT_1628_1620);
    FUN_1250_00f0(-0x768,(uint *)&UINT_1628_1620);
  }
  FUN_12a8_0ac0();
  FUN_12b0_11ca();
  if (DAT_1628_0f84 != 0) {
    RELEASEDC(0x12b0,DAT_1628_0f84);
    DAT_1628_0f84 = 0;
  }
  puVar2 = (undefined2 *)0x12b0;
  FUN_12b0_06cc();
  if (((int *)DAT_1628_2a8c)[1] != 0 || (long *)*DAT_1628_2a8c != (long *)0x0) {
    puVar2 = (undefined2 *)&DAT_1628_12a0;
    FUN_12a0_0f26((long *)CONCAT22(((int *)DAT_1628_2a8c)[1],(long *)*DAT_1628_2a8c));
    piVar1 = DAT_1628_2a8c;
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  if (DAT_1628_0f9c != (ulong *)0x0) {
    puVar2 = (undefined2 *)0x1060;
    FUN_1060_081e(DAT_1628_0f9c);
    DAT_1628_0f9c = (ulong *)0x0;
  }
  puVar3 = puVar2;
  if (DAT_1628_0f98 != 0) {
    puVar3 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar2,DAT_1628_0f98);
    DAT_1628_0f98 = 0;
  }
  puVar2 = puVar3;
  if (DAT_1628_0f96 != 0) {
    puVar2 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar3,DAT_1628_0f96);
    DAT_1628_0f96 = 0;
  }
  if (DAT_1628_0f9a != 0) {
    DELETEOBJECT(puVar2,DAT_1628_0f9a);
    DAT_1628_0f9a = 0;
  }
  if (DAT_1628_0f56 != 0) {
    FUN_1138_005a((int)DAT_1628_0f56,(int)((ulong)DAT_1628_0f56 >> 0x10));
    DAT_1628_0f56 = 0;
  }
  if (DAT_1628_0f5a != 0) {
    FUN_1138_005a((int)DAT_1628_0f5a,(int)((ulong)DAT_1628_0f5a >> 0x10));
    DAT_1628_0f5a = 0;
  }
  FUN_15e8_43be();
  FUN_1328_00e2();
  return;
}


