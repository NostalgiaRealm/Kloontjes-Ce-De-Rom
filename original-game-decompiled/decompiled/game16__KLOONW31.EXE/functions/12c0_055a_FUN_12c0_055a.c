
/* ==== FUN_12c0_055a @ 12c0:055a ==== 
 * signature: undefined __stdcall16far FUN_12c0_055a(undefined2 * param_1)
 * body: 12c0:055a-12c0:0805
 */

void __stdcall16far FUN_12c0_055a(undefined2 *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  undefined4 uVar10;
  ulong *puVar11;
  int local_36;
  int local_30;
  undefined2 local_16 [4];
  int local_e;
  uint *local_c;
  int local_8;
  undefined4 local_6;
  
  FUN_12b0_03ae();
  FUN_12c0_048c(0x200);
  uVar3 = CREATERECTRGN(0x12b0,0,0,0);
  *(undefined2 *)&DAT_1628_0f98 = uVar3;
  uVar3 = CREATERECTRGN(0x1778,0,0,0);
  *(undefined2 *)&DAT_1628_0f96 = uVar3;
  uVar9 = 0;
  uVar10 = CREATERECTRGN(0x1778,0,0,0);
  uVar3 = (undefined2)((ulong)uVar10 >> 0x10);
  *(undefined2 *)&DAT_1628_0f9a = (int)uVar10;
  puVar4 = FUN_1060_0590();
  *(uint **)(undefined4 *)&DAT_1628_0f9c = puVar4;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0f9c + 2) = uVar3;
  FUN_12b0_1b48();
  FUN_12c0_020c();
  local_6 = GETSYSCOLOR(0x12b0,0xd,uVar9);
  *(uint *)*(undefined4 *)&DAT_1628_2a40 = (uint)local_6 << 8;
  *(uint *)((int)*(undefined4 *)&DAT_1628_2a40 + 2) = (uint)local_6 & 0xff00;
  *(int *)((int)*(undefined4 *)&DAT_1628_2a40 + 4) = (int)((ulong)local_6 >> 0x10) << 8;
  local_8 = GETSYSTEMMETRICS(0x1778,0);
  iVar5 = GETSYSTEMMETRICS(0x1778,1);
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2a14 + 8) = 0;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2a14 + 6) = 0;
  *(int *)((int)*(undefined4 *)&DAT_1628_2a14 + 0xc) = local_8;
  *(int *)((int)*(undefined4 *)&DAT_1628_2a14 + 10) = iVar5;
  if ((*(uint *)&DAT_1628_0062 & 4) == 0) {
    iVar6 = GETSYSTEMMETRICS(0x1778,0x21);
    iVar7 = GETSYSTEMMETRICS(0x1778,4);
    iVar8 = GETSYSTEMMETRICS(0x1778,0xf);
    iVar5 = iVar5 - (iVar6 * 2 + iVar7 + iVar8);
  }
  SETRECT();
  FUN_12b8_1d50();
  uVar3 = GETDC();
  *(undefined2 *)&DAT_1628_0f86 = uVar3;
  *(undefined2 *)&DAT_1628_0f84 = uVar3;
  *(undefined2 *)&DAT_1628_0f82 = uVar3;
  iVar6 = GETSTOCKOBJECT();
  local_e = FUN_1060_0864(iVar6,0xd);
  GETTEXTMETRICS();
  *(int *)0xb84 = (local_30 + 1) / 2 + local_36;
  FUN_1060_0864(local_e,*(int *)&DAT_1628_0f82);
  *(undefined4 *)*(undefined4 *)0x2a90 = 0;
  local_c = FUN_12a0_0926(0x100,0);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1628_2a8c;
  *puVar1 = (uint *)local_c;
  ((undefined2 *)puVar1)[1] = (int)((ulong)local_c >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1628_2a10 = *(undefined4 *)*(undefined4 *)&DAT_1628_2a8c;
  FUN_1080_0d80((undefined2 *)
                CONCAT22((int)((ulong)*(undefined4 *)local_c >> 0x10),
                         (undefined2 *)((int)*(undefined4 *)local_c + 0x22)),
                (undefined2 *)CONCAT22(unaff_SS,local_16));
  FUN_10f0_0cc4((undefined4 *)0xf898,(uint *)&UINT_1628_1620);
  FUN_10f0_0eba(iVar5,local_8);
  uVar3 = extraout_DX;
  uVar9 = FUN_1138_03ec();
  *(undefined2 *)(undefined4 *)&DAT_1628_0f8c = uVar9;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0f8c + 2) = uVar3;
  FUN_10b0_0b1e((long *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x2a));
  puVar11 = FUN_1200_008a(8);
  uVar9 = (undefined2)((ulong)puVar11 >> 0x10);
  uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c >> 0x10);
  iVar5 = (int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c;
  *(undefined2 *)(iVar5 + 0x2a) = (ulong *)puVar11;
  *(undefined2 *)(iVar5 + 0x2c) = uVar9;
  uVar3 = FUN_1138_03ec();
  *(undefined2 *)(undefined4 *)&DAT_1628_0f90 = uVar3;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0f90 + 2) = uVar9;
  FUN_10b0_0b1e((long *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f90 + 0x2a));
  puVar11 = FUN_1200_008a(1);
  uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1628_0f90 >> 0x10);
  iVar5 = (int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f90;
  *(undefined2 *)(iVar5 + 0x2a) = (ulong *)puVar11;
  *(undefined2 *)(iVar5 + 0x2c) = (int)((ulong)puVar11 >> 0x10);
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f90 + 0x32) = 0x20;
  piVar2 = (int *)*(undefined4 *)&DAT_1628_0f90;
  iVar5 = *piVar2;
  local_6._2_2_ = ((int *)piVar2)[1];
  *(undefined2 *)(iVar5 + 8) = 0;
  *(undefined2 *)(undefined4 *)(iVar5 + 6) = *(undefined2 *)(iVar5 + 8);
  *(undefined4 *)(iVar5 + 10) = 0x10001;
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f90 + 0x20) = 8;
  FUN_1140_0698(6,(undefined4 *)(iVar5 + 6),local_6._2_2_,*(long **)*(undefined4 *)&DAT_1628_0f90);
  FUN_10f0_04ee(*(undefined2 *)&DAT_1628_0f82);
  *(byte *)*(undefined4 *)&DAT_1628_0f7e = *(byte *)*(undefined4 *)&DAT_1628_0f7e | 0x10;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 6) = *(undefined2 *)0x2c50;
  puVar1 = (undefined2 *)*(undefined4 *)0x2b84;
  *puVar1 = 0xf898;
  ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
  *param_1 = 0xf898;
  ((undefined2 *)param_1)[1] = (uint *)&UINT_1628_1620;
  return;
}


