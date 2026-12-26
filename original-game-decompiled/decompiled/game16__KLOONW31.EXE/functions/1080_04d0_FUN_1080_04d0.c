
/* ==== FUN_1080_04d0 @ 1080:04d0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1080_04d0(int * param_1)
 * body: 1080:04d0-1080:07b3
 */

undefined2 * __stdcall16far FUN_1080_04d0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  undefined2 *puVar10;
  undefined4 uVar11;
  ulong uVar12;
  int local_1c;
  int iStack_1a;
  int local_18;
  int local_16;
  uint local_14;
  undefined4 local_12;
  int local_e;
  int local_c;
  undefined2 *local_a;
  int iStack_8;
  undefined2 *local_6;
  int local_4;
  
  local_16 = *param_1;
  puVar4 = (undefined2 *)((int *)param_1)[0xe];
  iStack_8 = 1;
  local_a = puVar4;
  if ((((DAT_1628_0d38 == 0) && (((int *)param_1)[7] != -1)) && (DAT_1628_0f82 != DAT_1628_0d42)) &&
     ((DAT_1628_0f72 == 0 && (puVar4 != (undefined2 *)0x0)))) goto LAB_1080_0795;
  if (puVar4 != (undefined2 *)0x0) {
    FUN_1080_0886((int)puVar4);
    ((int *)param_1)[0xe] = 0;
  }
  if (local_16 == 1) {
    puVar2 = *(undefined4 **)((int *)param_1 + 1);
    local_12 = *puVar2;
    uVar8 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
    iVar5 = (int)local_12;
    puVar10 = (undefined2 *)
              ((long)(*(int *)(iVar5 + 10) - *(int *)(iVar5 + 6)) *
              (long)(int)(*(uint *)(iVar5 + 4) & 0x3fff));
    local_4 = (int)((ulong)puVar10 >> 0x10);
    local_6 = (undefined2 *)puVar10;
    puVar10 = (undefined2 *)
              FUN_1010_010a((int)*(undefined4 *)((int *)param_1 + 3),
                            (int)((ulong)*(undefined4 *)((int *)param_1 + 3) >> 0x10));
    iVar5 = (int)((ulong)puVar10 >> 0x10);
    if ((iVar5 <= local_4) && ((iVar5 < local_4 || ((undefined2 *)puVar10 < local_6)))) {
      local_16 = 0;
      *param_1 = 0;
    }
  }
  puVar4 = local_a;
  uVar8 = DAT_1628_0f7e._2_2_;
  if ((DAT_1628_0d34 != 0) && (DAT_1628_0f82 == DAT_1628_0d42)) {
    local_16 = 0;
  }
  if (local_16 == 0) {
    piVar1 = (int *)((int)DAT_1628_0f7e + 0xda);
    *(undefined4 *)((int *)param_1 + 0xf) = *(undefined4 *)((int)DAT_1628_0f7e + 0xd6);
    ((int *)param_1)[0x11] = *piVar1;
    local_a = (undefined2 *)FUN_1080_002e();
    puVar4 = local_a;
  }
  else {
    if (local_16 == 1) {
      iVar5 = (int)local_12;
      iVar3 = FUN_1340_1b3a((int *)((int)local_12 + 6),local_12._2_2_,
                            *(uint *)((int)local_12 + 0x20),(long *)&local_1c,unaff_SS,&local_18,
                            unaff_SS);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8);
        uVar8 = (undefined2)((ulong)_local_1c >> 0x10);
        iVar6 = (int)_local_1c;
        *(int *)(iVar6 + 4) = iVar3;
        *(int *)(iVar6 + 6) = iVar3 >> 0xf;
        iVar3 = *(int *)(iVar5 + 10) - *(int *)(iVar5 + 6);
        *(int *)(iVar6 + 8) = iVar3;
        *(int *)(iVar6 + 10) = iVar3 >> 0xf;
        *(undefined2 *)(iVar6 + 0xe) = *(undefined2 *)(iVar5 + 0x20);
        iVar3 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x2a) + 6) + 1;
        *(int *)(iVar6 + 0x20) = iVar3;
        *(int *)(iVar6 + 0x22) = iVar3 >> 0xf;
        FUN_1140_0000((ulong *)CONCAT22(uVar8,(ulong *)(iVar6 + 0x28)),
                      (undefined4 *)*(undefined4 *)(iVar5 + 0x2a));
        uVar7 = *(uint *)(iVar5 + 4) & 0x3fff;
        local_e = (-(uVar7 % 4) & 3) + uVar7;
        local_6 = (undefined2 *)
                  (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x2a) + 6) * 4 + local_1c +
                  0x2c);
        local_4 = iStack_1a;
        pcVar9 = (char *)s_iTime_1628_100d + 3;
        uVar11 = FUN_1010_010a((int)*(undefined4 *)((int *)param_1 + 3),
                               (int)((ulong)*(undefined4 *)((int *)param_1 + 3) >> 0x10));
        iStack_8 = (int)((ulong)**(undefined4 **)((int *)param_1 + 3) >> 0x10);
        local_a = (undefined2 *)((int)**(undefined4 **)((int *)param_1 + 3) + (int)uVar11);
        local_c = 0;
        puVar4 = local_6;
        if (0 < *(int *)(iVar5 + 10) - *(int *)(iVar5 + 6)) {
          do {
            local_14 = uVar7;
            local_a = (undefined2 *)((int)local_a - local_14);
            pcVar9 = (char *)0x1008;
            FUN_1008_05b0((undefined2 *)CONCAT22(local_4,puVar4),
                          (undefined2 *)CONCAT22(iStack_8,local_a),local_14);
            local_c = local_c + 1;
            puVar4 = (undefined2 *)((int)puVar4 + local_e);
            uVar7 = local_14;
          } while (local_c < *(int *)(iVar5 + 10) - *(int *)(iVar5 + 6));
        }
        puVar4 = (undefined2 *)CREATEDIBPATTERNBRUSH(pcVar9,0);
        FUN_1340_1bd2(local_18);
      }
    }
    else {
      if (local_16 != 2) goto LAB_1080_0770;
      uVar12 = FUN_10f0_098e((int *)CONCAT22(param_1._2_2_,(int *)param_1 + 0xf));
      puVar4 = (undefined2 *)CREATESOLIDBRUSH(0x10f0,(int)uVar12);
    }
    iStack_8 = 0;
  }
LAB_1080_0770:
  if (DAT_1628_0f72 == 0) {
    ((int *)param_1)[0xe] = (int)puVar4;
    ((int *)param_1)[7] = 0;
  }
  else {
    ((int *)param_1)[0xe] = 0;
    ((int *)param_1)[7] = -1;
  }
LAB_1080_0795:
  if (local_16 != 2) {
    FUN_1080_028a(iStack_8,(byte *)CONCAT22(param_1._2_2_,(int *)param_1 + 10));
  }
  return puVar4;
}


