
/* ==== FUN_1298_13b8 @ 1298:13b8 ==== 
 * signature: undefined __stdcall16far FUN_1298_13b8(uint * param_1, undefined2 param_2)
 * body: 1298:13b8-1298:165e
 */

void __stdcall16far FUN_1298_13b8(uint *param_1,undefined2 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined2 uVar11;
  uint *puVar12;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  
  *(undefined2 *)0xdc = 1;
  puVar8 = (undefined4 *)0xeff0;
  for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar3 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar3 = 0;
  }
  uVar6 = (*param_1 - 0x48 & -(uint)(*param_1 < 0x48)) + 0x48;
  puVar9 = (uint *)0xeff0;
  for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
    puVar2 = puVar9;
    puVar9 = (uint *)((int)puVar9 + 1);
    puVar1 = param_1;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)puVar2 = (char)*puVar1;
  }
  if (DAT_1620_f024 == 0) {
    uVar4 = *(undefined2 *)0x1be0;
    *(undefined2 *)0xf024 = 0x1a41;
    *(undefined2 *)0xf026 = (uint *)&UINT_1628_1620;
  }
  uVar4 = *(undefined2 *)0x1be0;
  if (*(long *)0xf028 == 0) {
    *(undefined2 *)0xf028 = 0x1a51;
    *(undefined2 *)0xf02a = (uint *)&UINT_1628_1620;
  }
  if (*(long *)0xf02c == 0) {
    *(undefined2 *)0xf02c = 0x1a60;
    *(undefined2 *)0xf02e = (uint *)&UINT_1628_1620;
  }
  if (*(long *)0xf030 == 0) {
    *(undefined2 *)0xf030 = 0x1a72;
    *(undefined2 *)0xf032 = (uint *)&UINT_1628_1620;
  }
  if (*(long *)0xf034 == 0) {
    *(undefined2 *)0xf034 = 0xe9;
    *(undefined2 *)0xf036 = unaff_SS;
  }
  uVar10 = GETVERSION();
  *(undefined2 *)&DAT_1628_2bf2 = (int)uVar10;
  *(undefined2 *)0x2c52 = (int)((ulong)uVar10 >> 0x10);
  uVar10 = GETWINFLAGS(0x1778);
  *(undefined2 *)&DAT_1628_2a98 = (int)uVar10;
  *(undefined2 *)0x2a9a = (int)((ulong)uVar10 >> 0x10);
  puVar12 = (uint *)&UINT_1628_1620;
  uVar4 = GLOBALADDATOM(0x1778,0x1a7e);
  *(undefined2 *)&DAT_1628_00cc = uVar4;
  *(undefined2 *)&DAT_1628_2be8 = *(undefined2 *)0xeff8;
  puVar9 = (uint *)0x14b5;
  uVar4 = GETDESKTOPWINDOW(0x1778,puVar12);
  *(undefined2 *)0x2c50 = uVar4;
  uVar4 = *(undefined2 *)0x1be0;
  *(undefined2 *)&DAT_1628_2bf6 = *(undefined2 *)0xeffa;
  *(undefined2 *)&DAT_1628_2bf4 = *(undefined2 *)0xeffc;
  if (*(int *)&DAT_1628_2bf2 == 3) {
    uVar4 = 0;
  }
  else {
    puVar9 = (uint *)&UINT_1628_1620;
    uVar4 = LOADLIBRARY();
  }
  *(undefined2 *)&DAT_1628_005e = uVar4;
  *(undefined4 *)&DAT_1628_0060 = *(undefined4 *)0xeffe;
  uVar11 = *(undefined2 *)&DAT_1628_2bf6;
  uVar4 = GETMENU();
  *(undefined2 *)&DAT_1628_2526 = uVar4;
  uVar4 = *(undefined2 *)0x1be0;
  *(undefined2 *)&DAT_1628_2c00 = *(undefined2 *)0xf002;
  *(undefined2 *)0xb2 = 0x28c;
  *(undefined2 *)0xb4 = 0x12b8;
  *(undefined2 *)0xb6 = 0xc4;
  *(undefined2 *)0xb8 = 0x1338;
  *(undefined2 *)0xba = 2;
  *(undefined2 *)0xbc = 0x1338;
  *(undefined4 *)&DAT_1628_2a68 = *(undefined4 *)0xf004;
  *(undefined4 *)&DAT_1628_2a64 = *(undefined4 *)0xf008;
  local_a = (undefined2 *)CONCAT22(uVar4,(undefined2 *)0xf00c);
  if ((*(long *)0xf00c == 0) || ((*(byte *)&DAT_1628_0061 & 2) != 0)) {
    uVar10 = CONCAT22(*(undefined2 *)0xf00e,*local_a);
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)&DAT_1628_2a68)
                       (0x1778,*(undefined2 *)&DAT_1628_2be8,*(undefined4 *)0xf00c,uVar11,puVar9);
  }
  *(undefined2 *)0xbe = (int)uVar10;
  *(undefined2 *)0xc0 = (int)((ulong)uVar10 >> 0x10);
  uVar4 = *(undefined2 *)0x1be0;
  local_e = (undefined2 *)CONCAT22(uVar4,(undefined2 *)0xf010);
  if ((*(long *)0xf010 == 0) || ((*(byte *)&DAT_1628_0061 & 2) != 0)) {
    uVar10 = CONCAT22(*(undefined2 *)0xf012,*local_e);
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)&DAT_1628_2a68)
                       (0x1778,*(undefined2 *)&DAT_1628_2be8,*(undefined4 *)0xf010);
  }
  *(undefined2 *)0xc2 = (int)uVar10;
  *(undefined2 *)0xc4 = (int)((ulong)uVar10 >> 0x10);
  uVar4 = *(undefined2 *)0x1be0;
  local_12 = (undefined2 *)CONCAT22(uVar4,(undefined2 *)0xf01c);
  if ((*(long *)0xf01c == 0) || ((*(byte *)&DAT_1628_0061 & 2) != 0)) {
    uVar10 = CONCAT22(*(undefined2 *)0xf01e,*local_12);
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)&DAT_1628_2a68)
                       (0x1778,*(undefined2 *)&DAT_1628_2be8,*(undefined4 *)0xf01c);
  }
  *(undefined2 *)&DAT_1628_0d46 = (int)uVar10;
  *(undefined2 *)&DAT_1628_0d48 = (int)((ulong)uVar10 >> 0x10);
  *(undefined4 *)0x2a18 = *(undefined4 *)0xf014;
  uVar10 = GETWINDOWLONG(0x1778,0xfffc);
  *(undefined2 *)0x2b90 = (int)uVar10;
  *(undefined2 *)0x2b92 = (int)((ulong)uVar10 >> 0x10);
  *(undefined2 *)0x2a94 = 0xb0;
  *(undefined2 *)0x2a96 = unaff_SS;
  *(undefined2 *)0xb0 = 0;
  FUN_12a8_1a42();
  uVar4 = GETSTOCKOBJECT(0x12a8,8);
  *(undefined2 *)&DAT_1628_0f64 = uVar4;
  FUN_1278_0cb4(0,0,0,2);
  FUN_12a8_079c();
  FUN_1298_052a();
  FUN_1298_08f6();
  FUN_12a8_0246();
  *(undefined4 *)0xeff4 = 1;
  return;
}


