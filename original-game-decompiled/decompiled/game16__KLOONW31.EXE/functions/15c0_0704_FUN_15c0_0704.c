
/* ==== FUN_15c0_0704 @ 15c0:0704 ==== 
 * signature: undefined __stdcall16far FUN_15c0_0704(char param_1, int param_2, ulong * param_3, undefined4 * param_4)
 * body: 15c0:0704-15c0:0830;15c0:0832-15c0:0996;15c0:0998-15c0:0a28;15c0:0a2a-15c0:0b04
 */

void __stdcall16far FUN_15c0_0704(char param_1,int param_2,ulong *param_3,undefined4 *param_4)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  ulong *puVar8;
  long *plVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 unaff_SS;
  undefined4 uVar16;
  ulong *puVar17;
  ulong *puVar18;
  long *plVar19;
  long local_24;
  undefined2 local_20;
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined4 local_16;
  uint local_12;
  byte local_f;
  undefined4 local_e;
  long *local_a;
  
  uVar13 = (undefined2)((ulong)*param_4 >> 0x10);
  plVar9 = (long *)(long *)*param_4;
  cVar3 = FUN_15c0_00dc('\0',plVar9[1]);
  if (cVar3 == '\0') {
    return;
  }
  uVar14 = (undefined2)((ulong)param_4 >> 0x10);
  puVar10 = (undefined4 *)param_4;
  uVar16 = puVar10[3];
  uVar5 = *(byte *)((int)plVar9 + 1) & 0x3f;
  local_12 = uVar5;
  if (uVar5 == 9) {
    local_a = plVar9;
    puVar6 = FUN_1010_0000((undefined4 *)&local_12,*(int *)((int)plVar9 + 6) + 1,(int)plVar9[1]);
    local_16 = *puVar6;
    local_e = local_16;
    cVar3 = FUN_15c0_00dc('\x01',local_16);
    if (cVar3 != '\0') {
      FUN_15c0_01aa(param_2,param_3,param_4);
      return;
    }
    uVar5 = 0;
  }
  local_a = plVar9;
  bVar4 = FUN_1050_1830(4,(long)(int)*(char *)((int)plVar9 + 0x16));
  if (bVar4) {
    local_e._0_2_ = CONCAT11(uVar5 == 0x24,(byte)local_e);
    uVar5 = 0x20;
  }
  else {
    local_e._0_2_ = (uint)(byte)local_e;
  }
  uVar15 = (undefined2)((ulong)uVar16 >> 0x10);
  iVar11 = (int)uVar16;
  uVar7 = FUN_1128_0000((int)*(undefined4 *)(iVar11 + 0x14),
                        (int)((ulong)*(undefined4 *)(iVar11 + 0x14) >> 0x10));
  local_e = CONCAT31(local_e._1_3_,(char)uVar7);
  uVar7 = FUN_1128_0000((int)*(undefined4 *)(iVar11 + 0x18),
                        (int)((ulong)*(undefined4 *)(iVar11 + 0x18) >> 0x10));
  local_f = (byte)uVar7;
  **(undefined4 **)*(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)*(undefined4 *)(iVar11 + 0x14);
  if ((uVar5 < 4) || (uVar5 == 0x24)) {
LAB_15c0_0a86:
    local_e = local_e & 0xffff;
    if ((uVar5 == 0x24) && (local_12 = uVar5, param_2 != 1)) goto LAB_15c0_0add;
    local_12 = uVar5;
    if ((param_1 != '\0') && (((*(byte *)(iVar11 + 0x32) & 1) != 0 && (uVar5 == 0)))) {
      local_12 = 0x40;
    }
    plVar19 = *(long **)*(undefined4 *)(iVar11 + 0x18);
    uVar16 = *(undefined4 *)*(undefined4 *)(iVar11 + 0x18);
    puVar8 = (ulong *)CONCAT22((int)((ulong)uVar16 >> 0x10),(ulong *)((int)uVar16 + 6));
    puVar18 = (ulong *)puVar10[2];
    uVar5 = local_12;
LAB_15c0_0ad5:
    puVar17 = (ulong *)0x0;
    iVar12 = 0;
  }
  else {
    if (0x1f < uVar5) {
      if (uVar5 == 0x20) {
        FUN_15c0_4a98((uint)*(byte *)((int)local_a + 0x15));
      }
      else {
        if (uVar5 == 0x21) {
          puVar6 = (undefined4 *)0x781d;
        }
        else {
          if (uVar5 != 0x23) goto LAB_15c0_0845;
          puVar6 = (undefined4 *)0x7823;
        }
        FUN_1158_070e(puVar6,(uint *)&UINT_1628_1620);
      }
    }
LAB_15c0_0845:
    bVar4 = FUN_1050_1830(7,(long)(int)*(char *)((int)local_a + 1));
    uVar2 = local_e;
    local_e = CONCAT13(bVar4,(undefined3)local_e);
    if (*(int *)((int)puVar10 + 0x12) != 0 || *(int *)(puVar10 + 4) != 0) {
      if ((bVar4) ||
         ((*(char *)((int)puVar10[4] + 0x5f30) != '\0' &&
          ((uVar7 = (undefined2)((ulong)puVar10[2] >> 0x10), iVar12 = (int)puVar10[2],
           (*(int *)(iVar12 + 2) - *(int *)(iVar12 + 6)) + *(int *)(iVar11 + 0x24) !=
           *(int *)(iVar11 + 0x20) ||
           (piVar1 = (int *)puVar10[2],
           (*piVar1 - ((int *)piVar1)[2]) + *(int *)(iVar11 + 0x22) != *(int *)(iVar11 + 0x1e)))))))
      {
        local_e = CONCAT13(1,(undefined3)local_e);
      }
      else {
        local_e = uVar2 & 0xffffff;
      }
    }
    if (((*(char *)0x781b == '\0') || (local_e._3_1_ != '\0')) || ((param_2 != 1 && (uVar5 == 8))))
    {
      local_e = local_e & 0xffff;
    }
    else {
      local_e = CONCAT22(1,(uint)local_e);
    }
    uVar16 = FUN_1158_05b0(local_e._1_1_,local_e._2_1_,local_a[1]);
    iVar12 = (int)((ulong)uVar16 >> 0x10);
    *(undefined2 *)(iVar11 + 0x10) = (int)uVar16;
    *(int *)(iVar11 + 0x12) = iVar12;
    if (iVar12 == 0 && *(int *)(iVar11 + 0x10) == 0) goto LAB_15c0_0a86;
    bVar4 = FUN_1050_1830(1,(long)(int)*(char *)(iVar11 + 0xf));
    if (!bVar4) {
      if (uVar5 != 8) goto LAB_15c0_0a86;
      local_24 = *(long *)*(undefined4 *)(iVar11 + 0x10);
      local_1e = *(undefined4 *)(iVar11 + 0x1e);
      uStack_1a = *(undefined4 *)(iVar11 + 0x22);
      local_20 = 0;
      FUN_1220_00fa((long *)CONCAT22(unaff_SS,&local_24));
      local_a = &local_24;
      local_e = local_e & 0xffff;
      if (param_2 != 1) goto LAB_15c0_0add;
      if (*(char *)0x781c != '\0') {
        piVar1 = (int *)*(undefined4 *)(iVar11 + 0x18);
        FUN_1208_0dd4((ulong *)puVar10[2],
                      (ulong *)CONCAT22(((int *)piVar1)[1],(ulong *)(*piVar1 + 6)),
                      (ulong *)CONCAT22(((int *)piVar1)[1],(ulong *)(*piVar1 + 6)),param_3,
                      (long *)CONCAT22(unaff_SS,local_a),*(long **)piVar1);
        goto LAB_15c0_0add;
      }
      FUN_1128_094e((ulong *)0x0,0,3,(ulong *)puVar10[2],
                    (ulong *)CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar11 + 0x18) >>
                                           0x10),
                                      (ulong *)((int)*(undefined4 *)*(undefined4 *)(iVar11 + 0x18) +
                                               6)),param_3,(long *)CONCAT22(unaff_SS,local_a));
      plVar19 = *(long **)*(undefined4 *)(iVar11 + 0x18);
      uVar16 = *(undefined4 *)*(undefined4 *)(iVar11 + 0x18);
      puVar8 = (ulong *)CONCAT22((int)((ulong)uVar16 >> 0x10),(ulong *)((int)uVar16 + 6));
      puVar18 = (ulong *)puVar10[2];
      uVar5 = 1;
      goto LAB_15c0_0ad5;
    }
    piVar1 = (int *)puVar10[2];
    uVar13 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar11 + 0x10) >> 0x10);
    iVar12 = (int)*(undefined4 *)*(undefined4 *)(iVar11 + 0x10);
    FUN_1168_0776(CONCAT22(((int *)piVar1)[1] - *(int *)(iVar12 + 4),*piVar1 - *(int *)(iVar12 + 2))
                  ,(undefined4 *)*(undefined4 *)(iVar11 + 0x10));
    local_12 = uVar5;
    if (uVar5 == 8) {
      local_12 = 0;
    }
    plVar19 = *(long **)*(undefined4 *)(iVar11 + 0x18);
    uVar16 = *(undefined4 *)*(undefined4 *)(iVar11 + 0x18);
    puVar8 = (ulong *)CONCAT22((int)((ulong)uVar16 >> 0x10),(ulong *)((int)uVar16 + 6));
    puVar18 = (ulong *)puVar10[2];
    puVar17 = (ulong *)(ulong *)*(undefined4 *)(iVar11 + 0x10);
    iVar12 = (int)((ulong)*(undefined4 *)(iVar11 + 0x10) >> 0x10);
    uVar5 = local_12;
  }
  FUN_1128_094e(puVar17,iVar12,uVar5,puVar18,puVar8,param_3,plVar19);
LAB_15c0_0add:
  FUN_1128_0050((byte)local_e,*(long *)(iVar11 + 0x14));
  FUN_1128_0050(local_f,*(long *)(iVar11 + 0x18));
  return;
}


