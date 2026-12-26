
/* ==== FUN_1298_0e18 @ 1298:0e18 ==== 
 * signature: byte __stdcall16far FUN_1298_0e18(uint * param_1, undefined2 param_2)
 * body: 1298:0e18-1298:1346;1298:1348-1298:1368
 */

byte __stdcall16far FUN_1298_0e18(uint *param_1,undefined2 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  ulong uVar13;
  
  puVar10 = (undefined4 *)0xf944;
  for (iVar7 = 0x3a; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar3 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar3 = 0;
  }
  uVar8 = (*param_1 - 0xe8 & -(uint)(*param_1 < 0xe8)) + 0xe8;
  puVar11 = (uint *)0xf944;
  for (uVar9 = uVar8 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
    puVar2 = puVar11;
    puVar11 = puVar11 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  for (uVar8 = (uint)((uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
    puVar2 = puVar11;
    puVar11 = (uint *)((int)puVar11 + 1);
    puVar1 = param_1;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)puVar2 = (char)*puVar1;
  }
  uVar12 = FUN_1298_01a2((long *)0x1620f958);
  *(undefined2 *)0x2a90 = (int)uVar12;
  *(undefined2 *)0x2a92 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f960);
  *(int *)(undefined4 *)&DAT_1628_2a74 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a74 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f96c);
  *(int *)(undefined4 *)&DAT_1628_2aa0 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2aa0 + 2) = (int)((ulong)uVar12 >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1628_2aa0 = 0;
  uVar12 = FUN_1298_01a2((long *)0x1620f964);
  *(undefined2 *)0x2bbc = (int)uVar12;
  *(undefined2 *)0x2bbe = (int)((ulong)uVar12 >> 0x10);
  *(undefined2 *)*(undefined4 *)0x2bbc = 0;
  uVar12 = FUN_1298_01a2((long *)0x1620f954);
  *(int *)(undefined4 *)&DAT_1628_2a8c = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a8c + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f968);
  *(undefined2 *)0x2a94 = (int)uVar12;
  *(undefined2 *)0x2a96 = (int)((ulong)uVar12 >> 0x10);
  *(undefined2 *)*(undefined4 *)0x2a94 = 0;
  uVar12 = FUN_1298_01a2((long *)0x1620f94c);
  *(undefined2 *)0x2bb8 = (int)uVar12;
  *(undefined2 *)0x2bba = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2(&DAT_1620_f948);
  *(undefined2 *)0x2bb4 = (int)uVar12;
  *(undefined2 *)0x2bb6 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f950);
  *(undefined2 *)0x2bb0 = (int)uVar12;
  *(undefined2 *)0x2bb2 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f95c);
  *(undefined2 *)0x2b84 = (int)uVar12;
  *(undefined2 *)0x2b86 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f970);
  *(int *)(undefined4 *)&DAT_1628_2a84 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a84 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f974);
  *(undefined2 *)0x2b2c = (int)uVar12;
  *(undefined2 *)0x2b2e = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f978);
  *(int *)(undefined4 *)&DAT_1628_2aa8 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2aa8 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f97c);
  *(int *)(undefined4 *)&DAT_1628_2aa4 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2aa4 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f988);
  *(int *)(undefined4 *)&DAT_1628_2b8c = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b8c + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f980);
  *(int *)(undefined4 *)&DAT_1628_2a3c = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a3c + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f984);
  *(int *)(undefined4 *)&DAT_1628_2b88 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b88 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f98c);
  *(int *)(undefined4 *)&DAT_1628_2a1c = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a1c + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f990);
  *(int *)(undefined4 *)&DAT_1628_2a14 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a14 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f994);
  *(undefined2 *)0x2bc0 = (int)uVar12;
  *(undefined2 *)0x2bc2 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f998);
  *(int *)(undefined4 *)&DAT_1628_2b38 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b38 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f99c);
  *(int *)(undefined4 *)&DAT_1628_2b64 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b64 + 2) = (int)((ulong)uVar12 >> 0x10);
  FUN_12b0_062e();
  uVar12 = FUN_1298_01a2((long *)0x1620f9a0);
  *(int *)(undefined4 *)&DAT_1628_2a70 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a70 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar13 = GETTICKCOUNT();
  uVar8 = (uint)(uVar13 >> 0x10);
  puVar5 = (undefined2 *)*(undefined4 *)&DAT_1628_2a70;
  *puVar5 = (int)(CONCAT12((uVar8 >> 3 & 1) != 0,
                           (int)(CONCAT12((uVar8 >> 2 & 1) != 0,
                                          (int)(CONCAT12((uVar8 >> 1 & 1) != 0,
                                                         (int)(CONCAT12((uVar13 & 0x10000) != 0,
                                                                        (int)uVar13) >> 1)) >> 1))
                                >> 1)) >> 1);
  ((undefined2 *)puVar5)[1] = uVar8 >> 4;
  uVar12 = FUN_1298_01a2((long *)0x1620f9a4);
  *(undefined2 *)0x2bd4 = (int)uVar12;
  *(undefined2 *)0x2bd6 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9a8);
  *(undefined2 *)0x2bd0 = (int)uVar12;
  *(undefined2 *)0x2bd2 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9ac);
  *(undefined2 *)0x2bcc = (int)uVar12;
  *(undefined2 *)0x2bce = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9b0);
  *(undefined2 *)0x2bc8 = (int)uVar12;
  *(undefined2 *)0x2bca = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9b4);
  uVar9 = (uint)((ulong)uVar12 >> 0x10);
  *(undefined2 *)0x2bc4 = (int)uVar12;
  *(uint *)0x2bc6 = uVar9;
  uVar8 = FUN_12a8_02d8();
  puVar1 = (uint *)*(undefined4 *)0x2bc4;
  *puVar1 = uVar8;
  ((uint *)puVar1)[1] = uVar9;
  uVar12 = FUN_1298_01a2((long *)0x1620f9b8);
  *(int *)(undefined4 *)&DAT_1628_2a7c = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a7c + 2) = (int)((ulong)uVar12 >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1628_2a7c = 0;
  uVar12 = FUN_1298_01a2((long *)0x1620f9bc);
  *(int *)(undefined4 *)&DAT_1628_2a44 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a44 + 2) = (int)((ulong)uVar12 >> 0x10);
  *(undefined1 *)*(undefined4 *)&DAT_1628_2a44 = 0x80;
  uVar12 = FUN_1298_01a2((long *)0x1620f9c0);
  *(int *)(undefined4 *)&DAT_1628_2a10 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a10 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9c4);
  *(int *)(undefined4 *)&DAT_1628_2b30 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b30 + 2) = (int)((ulong)uVar12 >> 0x10);
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  uVar12 = FUN_1298_01a2((long *)0x1620f9c8);
  *(undefined2 *)0x2b98 = (int)uVar12;
  *(undefined2 *)0x2b9a = (int)((ulong)uVar12 >> 0x10);
  *(undefined1 *)*(undefined4 *)0x2b98 = 0;
  uVar12 = FUN_1298_01a2((long *)0x1620f9cc);
  *(undefined2 *)&DAT_1628_2a40 = (int)uVar12;
  *(undefined2 *)&DAT_1628_2a42 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = GETSYSCOLOR(0x12a8,0xd);
  *(int *)&DAT_1628_00d6 = (uint)uVar12 << 8;
  *(uint *)((int)(undefined4 *)&DAT_1628_00d6 + 2) = (uint)uVar12 & 0xff00;
  *(int *)&DAT_1628_00da = (int)((ulong)uVar12 >> 0x10) << 8;
  puVar10 = (undefined4 *)*(int *)&DAT_1628_2a40;
  uVar4 = *(undefined2 *)&DAT_1628_2a42;
  *puVar10 = *(undefined4 *)&DAT_1628_00d6;
  *(undefined2 *)(puVar10 + 1) = *(undefined2 *)&DAT_1628_00da;
  uVar12 = FUN_1298_01a2((long *)0x1620f9d0);
  *(int *)(undefined4 *)&DAT_1628_2a88 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a88 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9d4);
  *(undefined2 *)0x2ba4 = (int)uVar12;
  *(undefined2 *)0x2ba6 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9d8);
  *(undefined2 *)0x2ba0 = (int)uVar12;
  *(undefined2 *)0x2ba2 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9dc);
  *(undefined2 *)0x2b9c = (int)uVar12;
  *(undefined2 *)0x2b9e = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9e0);
  *(undefined2 *)0x2b7c = (int)uVar12;
  *(undefined2 *)0x2b7e = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9e4);
  *(undefined2 *)0x2b80 = (int)uVar12;
  *(undefined2 *)0x2b82 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9e8);
  *(undefined2 *)0x2a9c = (int)uVar12;
  *(undefined2 *)0x2a9e = (int)((ulong)uVar12 >> 0x10);
  *(undefined2 *)*(undefined4 *)0x2a9c = 0;
  uVar12 = FUN_1298_01a2((long *)0x1620f9ec);
  *(undefined2 *)0x2b74 = (int)uVar12;
  *(undefined2 *)0x2b76 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9f0);
  *(int *)(undefined4 *)&DAT_1628_2a80 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a80 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9f4);
  *(int *)(undefined4 *)&DAT_1628_2b54 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b54 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620f9f8);
  *(undefined2 *)0x2b70 = (int)uVar12;
  *(undefined2 *)0x2b72 = (int)((ulong)uVar12 >> 0x10);
  puVar5 = (undefined2 *)*(undefined4 *)0x2b70;
  *puVar5 = 0xfaee;
  ((undefined2 *)puVar5)[1] = (uint *)&UINT_1628_1620;
  uVar12 = FUN_1298_01a2((long *)0x1620f9fc);
  *(int *)(undefined4 *)&DAT_1628_2b60 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b60 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa00);
  *(undefined2 *)0x2b78 = (int)uVar12;
  *(undefined2 *)0x2b7a = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa04);
  *(int *)(undefined4 *)&DAT_1628_2b44 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b44 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa08);
  *(int *)(undefined4 *)&DAT_1628_2b48 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b48 + 2) = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa0c);
  *(undefined2 *)0x2b34 = (int)uVar12;
  *(undefined2 *)0x2b36 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa10);
  *(undefined2 *)0x2bac = (int)uVar12;
  *(undefined2 *)0x2bae = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa14);
  *(undefined2 *)0x2ba8 = (int)uVar12;
  *(undefined2 *)0x2baa = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa18);
  *(int *)(undefined4 *)&DAT_1628_2a78 = (int)uVar12;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a78 + 2) = (int)((ulong)uVar12 >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1628_2a78 = 0;
  FUN_1298_01a2((long *)0x1620fa1c);
  uVar12 = FUN_1298_01a2((long *)0x1620fa20);
  *(undefined2 *)0x2b4c = (int)uVar12;
  *(undefined2 *)0x2b4e = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa24);
  *(undefined2 *)0x2b50 = (int)uVar12;
  *(undefined2 *)0x2b52 = (int)((ulong)uVar12 >> 0x10);
  uVar12 = FUN_1298_01a2((long *)0x1620fa28);
  *(undefined2 *)0x2b94 = (int)uVar12;
  *(undefined2 *)0x2b96 = (int)((ulong)uVar12 >> 0x10);
  FUN_10f8_1bda();
  FUN_12c0_09c4();
  FUN_12a8_0d1e();
  FUN_12a8_0362();
  if (*(byte *)&DAT_1628_2bf2 < 3) {
    bVar6 = 1;
  }
  else if ((*(byte *)&DAT_1628_2a98 & 0xc2) == 0) {
    bVar6 = -((*(byte *)&DAT_1628_2a98 & 1) == 0) & 3;
  }
  else {
    bVar6 = 2;
  }
  return bVar6;
}


