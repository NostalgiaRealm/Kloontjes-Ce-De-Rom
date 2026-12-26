
/* ==== FUN_11b8_218a @ 11b8:218a ==== 
 * signature: int __stdcall16far FUN_11b8_218a(int param_1, long * param_2, undefined2 param_3, int param_4, uint * param_5)
 * body: 11b8:218a-11b8:254e;11b8:2550-11b8:2652;11b8:2654-11b8:2664;11b8:2666-11b8:2704
 */

int __stdcall16far
FUN_11b8_218a(int param_1,long *param_2,undefined2 param_3,int param_4,uint *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined2 uVar13;
  uint *puVar14;
  undefined2 unaff_SS;
  undefined4 *puVar15;
  long in_stack_0000ffa6;
  long in_stack_0000ffaa;
  long in_stack_0000ffae;
  long in_stack_0000ffb2;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  uint *puVar19;
  int *local_38;
  int *local_34;
  char local_30;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  long local_26;
  int *local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  long local_e;
  long local_a;
  undefined4 *local_6;
  
  local_12 = (uint *)0x0;
  local_16 = (int *)0x0;
  local_1a = (int *)0x0;
  local_1e = (int *)0x0;
  local_28 = 0;
  if (param_5 == (uint *)0x0) {
    *(long *)CONCAT22(param_3,param_2) = 0;
    return 0;
  }
  puVar3 = *(undefined2 **)param_5;
  uVar13 = (undefined2)((ulong)puVar3 >> 0x10);
  if ((int)((undefined2 *)puVar3)[3] < 0) {
    local_2e = param_5;
    if (param_4 == 1) {
      local_30 = *(long *)((int)*(undefined4 *)param_5 + 4) == -1;
      if ((bool)local_30) {
        FUN_1570_0000((byte *)s_This_file_s_score_format_is_no_l_1620_c23c);
        FUN_1570_0000((byte *)s_Use_release_v60d31_to_update_thi_1620_c26d);
        FUN_1570_0000((byte *)s_Then_update_to_the_current_forma_1620_c2ac);
        return -0x32;
      }
      FUN_1618_205a((int *)param_5);
      FUN_1610_c083(local_30,(int *)(uint *)local_2e,(int)((ulong)local_2e >> 0x10));
    }
  }
  else {
    local_6 = (undefined4 *)puVar3;
    puVar19 = param_5;
    local_a = FUN_1600_1ff2((undefined2 *)puVar3,uVar13,param_4);
    local_2e = FUN_1610_bb3c((uint)local_a,(uint)((ulong)local_a >> 0x10),puVar19);
    if ((int)((ulong)local_2e >> 0x10) == 0 && (uint *)local_2e == (uint *)0x0) {
      *(long *)CONCAT22(param_3,param_2) = 0;
      return DAT_1628_11b2;
    }
  }
  FUN_1010_03d6((int *)0x0,0,local_2e);
  local_6 = (undefined4 *)FUN_1618_1e92(0,0,(int *)local_2e);
  local_2a = FUN_1148_1a6c(*(undefined2 *)((undefined4 *)local_6 + 3));
  FUN_1010_0404();
  if (local_2a < 5) {
    local_28 = FUN_1600_319e(param_1,(long *)CONCAT22(param_3,param_2),param_4,(int *)local_2e);
    puVar14 = (uint *)local_2e;
    iVar6 = (int)((ulong)local_2e >> 0x10);
    if (*(int *)((int)*(undefined4 *)param_5 + 6) < 0) {
      if (local_2e != param_5) {
        return local_28;
      }
      if (param_4 != 1) {
        return local_28;
      }
      FUN_1610_c175((int *)puVar14,iVar6);
      FUN_1618_236e((int *)local_2e);
      return local_28;
    }
    goto LAB_11b8_22e7;
  }
  FUN_1010_03d6((int *)0x0,0,local_2e);
  local_12 = FUN_1098_0000(1,(undefined4 *)local_2e);
  if (local_12 == (uint *)0x0) {
LAB_11b8_233f:
    local_28 = DAT_1628_11b2;
  }
  else {
    FUN_1010_03d6((int *)0x0,0,local_12);
    local_6 = (undefined4 *)FUN_1618_1e92(0,0,(int *)local_12);
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    puVar9 = (undefined4 *)local_6;
    uVar13 = *(undefined2 *)local_6;
    *(uint *)local_6 =
         CONCAT11((char)*(undefined2 *)((int)puVar9 + 2),
                  (char)((uint)*(undefined2 *)((int)puVar9 + 2) >> 8));
    *(undefined2 *)((int)puVar9 + 2) = CONCAT11((char)uVar13,(char)((uint)uVar13 >> 8));
    uVar13 = *(undefined2 *)CONCAT22(uVar7,puVar9 + 1);
    *(uint *)CONCAT22(uVar7,puVar9 + 1) =
         CONCAT11((char)*(undefined2 *)((int)puVar9 + 6),
                  (char)((uint)*(undefined2 *)((int)puVar9 + 6) >> 8));
    *(undefined2 *)((int)puVar9 + 6) = CONCAT11((char)uVar13,(char)((uint)uVar13 >> 8));
    uVar13 = *(undefined2 *)CONCAT22(uVar7,puVar9 + 2);
    *(uint *)CONCAT22(uVar7,puVar9 + 2) =
         CONCAT11((char)*(undefined2 *)((int)puVar9 + 10),
                  (char)((uint)*(undefined2 *)((int)puVar9 + 10) >> 8));
    *(undefined2 *)((int)puVar9 + 10) = CONCAT11((char)uVar13,(char)((uint)uVar13 >> 8));
    uVar13 = *(undefined2 *)CONCAT22(uVar7,puVar9 + 3);
    *(uint *)CONCAT22(uVar7,puVar9 + 3) = CONCAT11((char)uVar13,(char)((uint)uVar13 >> 8));
    puVar3 = (undefined2 *)CONCAT22(uVar7,(undefined2 *)((int)puVar9 + 0xe));
    uVar13 = *puVar3;
    *puVar3 = CONCAT11((char)uVar13,(char)((uint)uVar13 >> 8));
    local_34 = (int *)CONCAT22(uVar7,puVar9 + 4);
    *local_34 = CONCAT11((char)*local_34,(char)((uint)*local_34 >> 8));
    if ((param_1 == 0) &&
       (((*(int *)((int)puVar9 + 0xe) != 0x18 || (0x7e < *(int *)(puVar9 + 4))) ||
        (puVar9[1] != 0x14)))) {
      local_28 = -0x32;
    }
    else {
      *local_6 = puVar9[1];
      local_16 = FUN_1178_0e00(3,0xbd0);
      if ((((int)((ulong)local_16 >> 0x10) == 0 && (int *)local_16 == (int *)0x0) ||
          (local_1a = FUN_1178_0e00(3,0xbd0),
          (int)((ulong)local_1a >> 0x10) == 0 && (int *)local_1a == (int *)0x0)) ||
         (local_1e = FUN_1178_0e00(3,0xbd0),
         (int)((ulong)local_1e >> 0x10) == 0 && (int *)local_1e == (int *)0x0)) goto LAB_11b8_233f;
      iVar6 = param_4;
      local_6 = (undefined4 *)FUN_1618_1e92(0,0,(int *)local_2e);
      local_e = FUN_1600_1ff2((undefined2 *)((undefined4 *)local_6 + 1),
                              (int)((ulong)local_6 >> 0x10),iVar6);
      local_a = FUN_1600_1ff2((undefined2 *)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                              param_4);
      local_26 = local_e;
      while (local_26 < local_a) {
        uVar16 = SUB41(local_2e,0);
        uVar17 = (undefined1)((ulong)local_2e >> 8);
        uVar18 = (undefined2)((ulong)local_2e >> 0x10);
        piVar10 = (int *)local_16;
        uVar7 = (undefined2)((ulong)local_16 >> 0x10);
        puVar14 = (uint *)&local_26;
        puVar8 = (undefined4 *)&stack0xffa6;
        puVar9 = (undefined4 *)0xe980;
        uVar13 = unaff_SS;
        iVar6 = param_4;
        for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          puVar15 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar1 = *puVar15;
        }
        FUN_1028_074e((char *)0x0,in_stack_0000ffa6,in_stack_0000ffaa,in_stack_0000ffae,
                      in_stack_0000ffb2,(uint *)CONCAT22(uVar13,puVar14),
                      (int *)CONCAT22(uVar7,piVar10),
                      (int *)CONCAT22(uVar18,(int *)CONCAT11(uVar17,uVar16)),iVar6);
        uVar13 = (undefined2)((ulong)local_1e >> 0x10);
        piVar11 = (int *)local_1e;
        piVar10 = (int *)local_16;
        piVar12 = piVar11;
        for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
          piVar2 = piVar12;
          piVar12 = piVar12 + 2;
          piVar4 = piVar10;
          piVar10 = piVar10 + 2;
          *(undefined4 *)piVar2 = *(undefined4 *)piVar4;
        }
        if (local_2a < 8) {
          puVar14 = (uint *)&UINT_1628_1610;
          FUN_1610_b868(piVar11,uVar13);
        }
        else if (local_2a == 9) {
          puVar14 = (uint *)&UINT_1628_1610;
          FUN_1610_b62f(piVar11,uVar13);
        }
        else {
          puVar14 = (uint *)0x1178;
          FUN_1178_0e36(piVar11,uVar13);
        }
        uVar13 = (undefined2)((ulong)local_1e >> 0x10);
        if (local_2a < 6) {
          local_34 = local_1e;
          piVar4 = (int *)CONCAT22(uVar13,(int *)local_1e + 6);
          iVar6 = *piVar4;
          *piVar4 = CONCAT11((char)iVar6,(char)((uint)iVar6 >> 8));
          local_38 = (int *)CONCAT22(uVar13,(int *)local_1e + 7);
          *local_38 = CONCAT11((char)*local_38,(char)((uint)*local_38 >> 8));
        }
        in_stack_0000ffb2 = 0xbd0;
        in_stack_0000ffae = CONCAT22(puVar14,0x26cd);
        local_28 = FUN_1180_06d4(0xbd0,0,local_1a,local_1e,(int *)local_12,param_1);
        if (local_28 != 0) break;
        local_22 = local_1a;
        piVar4 = local_1e;
        local_1e = local_1a;
        local_1a = piVar4;
      }
    }
  }
  if ((local_2e._2_2_ != 0 || (uint *)local_2e != (uint *)0x0) &&
     ((FUN_1010_0404(), -1 < *(int *)((int)*(undefined4 *)param_5 + 6) || (local_2e != param_5)))) {
    FUN_1058_0774((long *)local_2e);
  }
  if (local_12._2_2_ != 0 || (uint *)local_12 != (uint *)0x0) {
    puVar15 = (undefined4 *)FUN_1618_1e92(0,0,(int *)local_12);
    local_38 = (int *)*puVar15;
    local_34 = (int *)FUN_1600_1ff2((undefined2 *)&local_38,unaff_SS,param_1);
    FUN_1010_0404();
    FUN_1618_0ca8((uint)(int *)local_34,(uint)((ulong)local_34 >> 0x10),0,0,(int *)local_12);
    if (param_1 == 1) {
      FUN_1610_c175((int *)(uint *)local_12,(int)((ulong)local_12 >> 0x10));
      FUN_1618_236e((int *)local_12);
    }
  }
  if (local_1a._2_2_ != 0 || (int *)local_1a != (int *)0x0) {
    FUN_1170_0052(local_1a);
  }
  if (local_1e._2_2_ != 0 || (int *)local_1e != (int *)0x0) {
    FUN_1170_0052(local_1e);
  }
  if (local_16._2_2_ != 0 || (int *)local_16 != (int *)0x0) {
    FUN_1170_0052(local_16);
  }
  if (local_28 == 0) {
    if (*(uint **)CONCAT22(param_3,param_2) == param_5) {
      FUN_1058_0774((long *)param_5);
    }
    *(uint **)CONCAT22(param_3,param_2) = local_12;
    return local_28;
  }
  puVar14 = (uint *)local_12;
  iVar6 = local_12._2_2_;
  if (local_12._2_2_ == 0 && (uint *)local_12 == (uint *)0x0) {
    return local_28;
  }
LAB_11b8_22e7:
  FUN_1058_0774((long *)CONCAT22(iVar6,puVar14));
  return local_28;
}


