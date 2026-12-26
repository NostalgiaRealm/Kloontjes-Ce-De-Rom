
/* ==== FUN_12b0_00f2 @ 12b0:00f2 ==== 
 * signature: undefined __cdecl16far FUN_12b0_00f2(void)
 * body: 12b0:00f2-12b0:0126;12b0:0128-12b0:025a;12b0:025c-12b0:0278
 */

void __cdecl16far FUN_12b0_00f2(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  uint *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  uint *puVar16;
  
  puVar16 = (uint *)&UINT_1628_1628;
  piVar11 = FUN_1080_0870(0x2d8);
  iVar2 = (int)((ulong)piVar11 >> 0x10);
  *(int **)(undefined4 *)&DAT_1628_0b8a = (int *)piVar11;
  *(int *)((int)(undefined4 *)&DAT_1628_0b8a + 2) = iVar2;
  if (iVar2 == 0 && *(int *)&DAT_1628_0b8a == 0) {
    FUN_1370_0a4e();
    return;
  }
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2ba) = 0xffff;
  iVar2 = GETSYSTEMMETRICS((undefined2 *)&DAT_1628_1080,0x11,puVar16);
  iVar3 = GETSYSTEMMETRICS(0x1778,0xf);
  iVar4 = GETSYSTEMMETRICS(0x1778,6);
  iVar5 = GETSYSTEMMETRICS(0x1778,0x21);
  *(int *)0x2c06 = (uint)(((iVar2 - iVar3) - iVar4) + iVar5 * -2) / *(uint *)0x76 - 3;
  LOADSTRING(0x1778,0x20,(int)*(undefined4 *)&DAT_1628_0b8a + 2,
             (int)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10),0x401);
  uVar7 = *(undefined2 *)&DAT_1628_2be8;
  LOADSTRING(0x1778,0x40,(int)*(undefined4 *)&DAT_1628_0b8a + 0x22,
             (int)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10),0x407);
  uVar15 = *(undefined2 *)&DAT_1628_2be8;
  LOADSTRING();
  uVar6 = 6;
  uVar14 = 0;
  uVar13 = 0x1778;
  uVar10 = 0x1138;
  puVar12 = FUN_1138_0044(6);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1628_2b60;
  *puVar1 = (uint *)puVar12;
  ((undefined2 *)puVar1)[1] = (int)((ulong)puVar12 >> 0x10);
  iVar2 = 0;
  uVar8 = 0;
  do {
    *(undefined4 *)(uVar8 + (int)*(undefined4 *)&DAT_1628_0b8a + 0x132) = 0;
    iVar3 = (int)*(undefined4 *)&DAT_1628_0b8a + iVar2;
    iVar2 = iVar2 + 2;
    *(undefined2 *)(iVar3 + 0x232) = 0;
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x100);
  if (*(int *)&DAT_1628_2526 != 0) {
    uVar14 = *(undefined2 *)&DAT_1628_2526;
    uVar6 = GETMENUITEMID(0x1138,0);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xe6) = uVar6;
    uVar6 = *(undefined2 *)&DAT_1628_2526;
    uVar13 = GETSUBMENU(0x1778,0);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xea) = uVar13;
    uVar13 = *(undefined2 *)&DAT_1628_2526;
    uVar10 = 0x1778;
    GETMENUSTRING(0x1778,0x400400,
                  CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10),
                           (int)*(undefined4 *)&DAT_1628_0b8a + 0xee),0);
  }
  uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_0b8a;
  if (*(int *)(iVar2 + 0xea) == 0) {
    *(undefined2 *)(iVar2 + 0xec) = 0xffff;
  }
  else {
    GETMENUITEMCOUNT(uVar10,*(undefined2 *)(iVar2 + 0xea),*(undefined2 *)(iVar2 + 0xea),uVar13,uVar6
                     ,uVar14,uVar15,uVar7);
    uVar7 = GETMENUITEMID();
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xec) = uVar7;
  }
  FUN_12b0_0330(3);
  FUN_12a8_1700();
  FUN_12b0_0000();
  return;
}


