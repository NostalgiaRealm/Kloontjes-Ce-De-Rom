
/* ==== FUN_15d8_1b20 @ 15d8:1b20 ==== 
 * signature: int __stdcall16far FUN_15d8_1b20(int param_1, int param_2, undefined4 param_3, int param_4, undefined2 param_5, undefined4 * param_6, uint param_7)
 * body: 15d8:1b20-15d8:1b4e;15d8:1b50-15d8:1d20;15d8:1d22-15d8:1e10;15d8:1e12-15d8:1f76
 */

int __stdcall16far
FUN_15d8_1b20(int param_1,int param_2,undefined4 param_3,int param_4,undefined2 param_5,
             undefined4 *param_6,uint param_7)

{
  uint uVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  ulong uVar11;
  int *piVar12;
  undefined2 unaff_SI;
  int iVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  undefined4 uVar16;
  uint *puVar17;
  ulong local_5c;
  undefined2 local_2e;
  uint local_2c;
  ulong local_2a;
  ulong local_26;
  uint local_22;
  uint local_20;
  undefined4 local_1e;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar17 = (uint *)CONCAT22(unaff_SI,(uint *)&UINT_1628_1628);
  local_6 = (int *)0x0;
  local_1e = param_3;
  if (*(uint *)((undefined4 *)DAT_1628_25c2 + 1) <= param_7) {
    iVar13 = 3;
    goto LAB_15d8_1f58;
  }
  iVar13 = FUN_15d0_fcd0(CONCAT22(param_5,param_4));
  if (iVar13 == 0) {
    iVar13 = 2;
    goto LAB_15d8_1f58;
  }
  puVar5 = (undefined4 *)DAT_1628_25c2;
  local_6 = (int *)CONCAT22(DAT_1628_25c2._2_2_,
                            (int *)((int)(undefined4 *)DAT_1628_25c2 + param_7 * 0x114 + 6));
  puVar9 = (undefined4 *)((int)(undefined4 *)DAT_1628_25c2 + param_7 * 0x20 + 0x8a6);
  local_18 = DAT_1628_25c2._2_2_;
  FUN_15d8_2022(param_7);
  uVar14 = (undefined2)((ulong)local_6 >> 0x10);
  piVar12 = (int *)local_6;
  if (piVar12[0xb] != 0) {
    (*DAT_1628_260e)((uint *)&UINT_1628_15d0,(uint)*(undefined4 *)(piVar12 + 5),
                     (uint)*(undefined4 *)(piVar12 + 5) | piVar12[6],param_7,(int)*DAT_1628_25c2,
                     (int)((ulong)*DAT_1628_25c2 >> 0x10),puVar17);
    ((int *)local_6)[0xb] = 0;
  }
  uVar14 = (undefined2)((ulong)local_6 >> 0x10);
  *(undefined4 **)((int *)local_6 + 0xc) = param_6;
  ((int *)local_6)[0xe] = 0;
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_6);
  local_16 = *param_6;
  local_2e = 1;
  local_2c = *(uint *)(param_4 + 0x4c);
  local_2a = *(ulong *)(param_4 + 0x2c);
  local_22 = (int)((*(long *)(param_4 + 0x44) + 7) / 8) * *(int *)(param_4 + 0x4c);
  local_20 = *(uint *)(param_4 + 0x44);
  local_26 = local_2a;
  FUN_15d8_0184((undefined2 *)CONCAT22(unaff_SS,&local_2e));
  uVar8 = local_20;
  uVar7 = local_2a;
  uVar6 = local_2c;
  *(double *)((int *)local_6 + 0x86) = DAT_1628_1c62 / (double)local_2a;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_5c = (ulong)local_22;
  uVar3 = *(long *)(param_4 + 0x28) * (ulong)local_22;
  uVar4 = *(long *)(param_4 + 0x14) * local_5c;
  local_5c = *(long *)(param_4 + 0x1c) * local_5c;
  local_12._2_2_ = (int)(local_5c >> 0x10);
  local_a._2_2_ = (int)(uVar3 >> 0x10);
  iVar13 = local_12._2_2_;
  local_12 = local_5c;
  if (uVar3 < local_5c) {
    iVar13 = local_a._2_2_;
    local_12 = uVar3;
  }
  local_e._2_2_ = (int)(uVar4 >> 0x10);
  local_e._0_2_ = (uint)uVar4;
  if (param_2 == -1) {
    bVar15 = (uint)local_12 < (uint)local_e;
    uVar10 = (uint)local_12 - (uint)local_e;
    uVar1 = iVar13 - local_e._2_2_;
    uVar11 = uVar3;
    local_e = uVar3;
    if ((uVar1 != bVar15) || (10 < uVar10)) goto LAB_15d8_1d42;
  }
  else if ((param_2 == 1) &&
          ((iVar13 - local_e._2_2_ == (uint)((uint)local_12 < (uint)local_e) &&
           ((uint)local_12 - (uint)local_e < 0xb)))) {
    local_e = 0;
    uVar11 = uVar3 & 0xffff;
LAB_15d8_1d42:
    local_12 = CONCAT22(local_a._2_2_,(int)uVar11);
    uVar4 = local_e;
  }
  local_e = uVar4;
  *(undefined4 *)((int)puVar5 + param_7 * 0x20 + 0x8ae) =
       (long)(((((qword)local_e / (qword)uVar6) / (qword)(uVar8 >> 3)) * 1000 & 0xffffffff) /
             (qword)uVar7);
  *(undefined4 *)((int)puVar5 + param_7 * 0x20 + 0x8b2) =
       (long)(((((qword)local_12 / (qword)uVar6) / (qword)(uVar8 >> 3)) * 1000 & 0xffffffff) /
             (qword)uVar7);
  *puVar9 = local_1e;
  *(undefined4 *)((int)puVar5 + param_7 * 0x20 + 0x8aa) = 0;
  *(undefined4 *)((int)puVar5 + param_7 * 0x20 + 0x8b6) = 0;
  *(undefined4 *)((int)puVar5 + param_7 * 0x20 + 0x8ba) = 0;
  *(undefined4 *)((int)puVar5 + param_7 * 0x20 + 0x8be) = 0;
  uVar14 = (undefined2)((ulong)local_6 >> 0x10);
  piVar12 = (int *)local_6;
  piVar12[0x84] = (int)puVar9;
  piVar12[0x85] = local_18;
  if (param_1 == 0) {
    *(int *)((int)puVar5 + param_7 * 0x20 + 0x8c2) = -(param_7 + 1);
    *(uint *)(puVar5 + param_7 * 8 + 0x231) = -(uint)(param_7 + 1 != 0);
  }
  else {
    *(int *)((int)puVar5 + param_7 * 0x20 + 0x8c2) = param_1;
    *(undefined2 *)(puVar5 + param_7 * 8 + 0x231) = 0;
  }
  piVar12[0xf] = 0;
  local_a = uVar3;
  (*DAT_1628_25ee)((char *)s_iTime_1628_100d + 3,0,0,param_7,*DAT_1628_25c2);
  ((int *)local_6 + 0x66)[0] = 0;
  ((int *)local_6 + 0x66)[1] = 0;
  if ((local_e._2_2_ != 0) || (10 < (uint)local_e)) {
    uVar16 = FUN_15d8_00f8();
    uVar14 = (undefined2)((ulong)local_6 >> 0x10);
    ((int *)local_6)[0x10] = (int)uVar16;
    ((int *)local_6)[0x11] = (int)((ulong)uVar16 >> 0x10);
  }
  if (10 < local_12 - local_e) {
    uVar16 = FUN_15d8_00f8();
    uVar14 = (undefined2)((ulong)local_6 >> 0x10);
    piVar12 = (int *)local_6;
    piVar12[0x12] = (int)uVar16;
    piVar12[0x13] = (int)((ulong)uVar16 >> 0x10);
    piVar12[0xf] = 1;
  }
  if (10 < local_a - local_12) {
    uVar16 = FUN_15d8_00f8();
    uVar14 = (undefined2)((ulong)local_6 >> 0x10);
    ((int *)local_6)[0x14] = (int)uVar16;
    ((int *)local_6)[0x15] = (int)((ulong)uVar16 >> 0x10);
  }
  iVar13 = 0;
  FUN_15d8_034e();
LAB_15d8_1f58:
  if ((iVar13 != 0) && (local_6 != (int *)0x0)) {
    FUN_15d0_fd34(1,(int *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return iVar13;
}


