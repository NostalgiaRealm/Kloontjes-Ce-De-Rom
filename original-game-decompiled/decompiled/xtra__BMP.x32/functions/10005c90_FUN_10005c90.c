
/* ==== FUN_10005c90 @ 10005c90 ==== 
 * signature: int __stdcall FUN_10005c90(int param_1, int * param_2, int * param_3)
 * body: 10005c90-10006734;1000674c-10006ba0
 */

int FUN_10005c90(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  void *this;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint local_ce8;
  uint local_ce4;
  undefined4 local_ce0;
  undefined4 local_cdc;
  undefined4 local_cd8;
  int local_cd4;
  short local_cd0;
  short local_cce;
  int local_cc8;
  int local_cc4;
  undefined2 local_cc0 [1024];
  undefined4 local_4c0;
  uint local_4bc;
  uint local_4b8;
  undefined4 local_c4;
  short local_c0 [8];
  undefined2 local_b0 [2];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  ushort local_8e;
  int local_8c;
  int local_7c;
  int local_78;
  undefined4 local_74;
  uint local_70;
  ushort local_6a;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58 [2];
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  undefined2 local_14;
  char local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006735;
  *unaff_FS_OFFSET = &local_10;
  local_38 = (void *)CONCAT13(1,(undefined3)local_38);
  local_58[0] = 1;
  iVar3 = FUN_10003ea0(param_3,&DAT_1000a1d0);
  if ((iVar3 == 0) || (param_2 == (int *)0x0)) goto LAB_10006b89;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000a1e0,&DAT_1000a240,&local_18);
  if (iVar3 != 0) goto LAB_10006b8e;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000a1e0,&DAT_1000a280,&local_1c);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    goto LAB_10006b8e;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x24) != '\0')) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  iVar3 = (**(code **)(*local_18 + 0xc))(local_18,s_kMoaCfFormat_BMP_1000b0f0,&local_14);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    goto LAB_10006b8e;
  }
  local_ac = 0;
  local_b0[0] = local_14;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 2;
  iVar3 = (**(code **)(*local_1c + 0x24))
                    (local_1c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),local_b0,
                     *(int *)(param_1 + 4) + 0x20);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    goto LAB_10006b8e;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,0,2);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    goto LAB_10006b8e;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,local_c0,0xe,&local_30);
  if ((iVar3 == 0) && (local_30 != 0xe)) {
    iVar3 = -0x7ffbffff;
  }
  if (iVar3 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    goto LAB_10006b8e;
  }
  if (local_c0[0] == 0x4d42) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_60,4,&local_30);
    if ((iVar3 == 0) && (local_30 != 4)) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_1c + 8))(local_1c);
      goto LAB_10006b8e;
    }
    if (local_60 != 0x28) {
      if (local_60 == 0xc) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_70,8,&local_30);
        local_74 = 0xc;
        if ((iVar3 == 0) && (local_30 != 8)) {
          iVar3 = -0x7ffbffff;
        }
        if (iVar3 != 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          goto LAB_10006b8e;
        }
        bVar2 = false;
        local_20 = (uint)local_6a;
        if (local_20 == 1) {
          iVar3 = 2;
        }
        else if (local_20 == 4) {
          iVar3 = 0x10;
        }
        else if (local_20 == 8) {
          iVar3 = 0x100;
        }
        else {
          iVar3 = 0;
        }
        local_2c = local_70 & 0xffff;
        local_11 = '\0';
        local_3c = local_70 >> 0x10;
        iVar11 = iVar3;
        goto LAB_1000622a;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_1c + 8))(local_1c);
      goto LAB_10006b89;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_98,0x24,&local_30);
    local_9c = 0x28;
    if ((iVar3 == 0) && (local_30 != 0x24)) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_1c + 8))(local_1c);
      goto LAB_10006b8e;
    }
    bVar2 = true;
    local_2c = local_98;
    if ((int)local_94 < 1) {
      local_3c = -local_94;
    }
    else {
      local_3c = local_94;
    }
    local_58[0] = (uint)((int)local_94 >= 1);
    uVar4 = (uint)local_8e;
    iVar3 = local_78;
    if (((uVar4 == 8) || (uVar4 == 4)) || (uVar4 == 1)) {
      local_20._0_1_ = (byte)local_8e;
      if (local_7c == 0) {
        local_7c = 1 << ((byte)local_20 & 0x1f);
      }
      if (local_78 == 0) {
        iVar3 = 1 << ((byte)local_20 & 0x1f);
      }
    }
    local_11 = '\0';
    iVar11 = local_7c;
    local_20 = uVar4;
    if ((local_8c != 1) && (local_8c != 2)) {
      if (local_8c == 3) {
        local_38 = (void *)((uint)local_38 & 0xffffff);
        if ((uVar4 == 0x10) || (uVar4 == 0x20)) {
          iVar3 = 3;
          iVar11 = 3;
          goto LAB_1000622a;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
      }
      else {
        if (local_8c == 0) {
          local_38 = (void *)CONCAT13(1,(undefined3)local_38);
          if (uVar4 == 0x10) {
            local_48 = 0x7c00;
            local_4c = 0x3e0;
            local_50 = 0x1f;
          }
          else if (uVar4 == 0x20) {
            local_48 = 0xff0000;
            local_4c = 0xff00;
            local_50 = 0xff;
          }
          goto LAB_1000622a;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
      }
      goto LAB_10006b89;
    }
    local_11 = '\x01';
LAB_1000622a:
    if (bVar2) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      local_24 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_4c0,iVar11 * 4,&local_30);
      if ((local_24 == 0) && (local_30 != iVar11 * 4)) {
        local_24 = -0x7ffbffff;
      }
      if (local_24 != 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        iVar3 = local_24;
        goto LAB_10006b8e;
      }
      if (local_38._3_1_ == '\0') {
        local_48 = local_4c0;
        local_4c = local_4bc;
        local_50 = local_4b8;
      }
      else {
        local_cc8 = iVar3;
        local_cc4 = iVar11;
        if (0 < iVar11) {
          puVar8 = (undefined1 *)((int)&local_4c0 + 2);
          puVar10 = local_cc0;
          iVar12 = iVar11;
          do {
            *puVar10 = 0;
            puVar10[1] = CONCAT11(*puVar8,*puVar8);
            puVar10[2] = CONCAT11(puVar8[-1],puVar8[-1]);
            iVar12 = iVar12 + -1;
            puVar10[3] = CONCAT11(puVar8[-2],puVar8[-2]);
            puVar8 = puVar8 + 4;
            puVar10 = puVar10 + 4;
          } while (iVar12 != 0);
        }
      }
    }
    else {
      local_28 = 0;
      local_cc8 = iVar3;
      local_cc4 = iVar11;
      if (0 < iVar11) {
        puVar10 = local_cc0;
        do {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          local_24 = (**(code **)(*piVar1 + 0x14))(piVar1,(int)&local_c4 + 1,3,&local_30);
          if ((local_24 == 0) && (local_30 != 3)) {
            local_24 = -0x7ffbffff;
          }
          if (local_24 != 0) {
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*local_18 + 8))(local_18);
            (**(code **)(*local_1c + 8))(local_1c);
            iVar3 = local_24;
            goto LAB_10006b8e;
          }
          *puVar10 = 0;
          local_28 = local_28 + 1;
          puVar10[1] = CONCAT11(local_c4._3_1_,local_c4._3_1_);
          puVar10[2] = CONCAT11(local_c4._2_1_,local_c4._2_1_);
          iVar3 = local_28;
          puVar10[3] = CONCAT11(local_c4._1_1_,local_c4._1_1_);
          puVar10 = puVar10 + 4;
        } while (iVar3 < iVar11);
      }
    }
    if (((local_20 == 8) || (local_20 == 4)) || (local_20 == 1)) {
      local_44 = 2;
LAB_100064c5:
      uVar9 = 2;
      local_40 = 0;
    }
    else {
      if (local_20 == 0x20) {
        local_44 = 1;
        goto LAB_100064c5;
      }
      if ((local_20 != 0x10) && (local_20 != 0x18)) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        goto LAB_10006b89;
      }
      local_44 = 0;
      uVar9 = 1;
    }
    local_64 = local_2c;
    local_68 = local_3c;
    local_c4 = *param_2;
    iVar3 = (**(code **)(local_c4 + 0x14))(param_2,uVar9,&local_44,1,&local_68,0,1,local_58);
    if (iVar3 == 0) {
      local_ce8 = local_68;
      local_ce4 = local_64;
      local_cdc = 0x48;
      local_ce0 = 0x48;
      local_cd4 = local_44;
      local_cd8 = 0;
      if (local_44 == 0) {
        local_cd0 = 3;
        local_cce = 8;
      }
      else if (local_44 == 1) {
        local_cd0 = 4;
        local_cce = 8;
      }
      else {
        local_cd0 = 1;
        local_cce = (short)local_20;
      }
      iVar3 = (**(code **)(local_c4 + 0x18))(param_2,&local_ce8);
      if (iVar3 != 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        goto LAB_10006b8e;
      }
      iVar3 = local_20 * local_2c + 7;
      local_5c = ((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3) + 3U & 0xfffffffc;
      iVar3 = (int)local_cce * local_2c + 7;
      local_34 = ((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3) * (int)local_cd0 + 3U & 0xfffffffc;
      if (local_11 == '\0') {
        puVar6 = (uint *)FUN_10007490(local_34);
        if (puVar6 == (uint *)0x0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          iVar3 = -0x7ffbfffe;
          goto LAB_10006b8e;
        }
        puVar7 = (uint *)FUN_10007490(local_5c);
        if (puVar7 == (uint *)0x0) {
          FUN_10007480(puVar6);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          iVar3 = -0x7ffbfffe;
          goto LAB_10006b8e;
        }
        if (local_58[0] == 0) {
          local_28 = 0;
        }
        else {
          local_28 = local_3c - 1;
        }
        while ((-1 < local_28 && (local_28 < (int)local_3c))) {
          iVar3 = -0x7ffbffff;
          if (local_11 != '\x01') {
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,puVar7,local_5c,&local_30);
          }
          if (iVar3 != 0) {
LAB_10006a81:
            FUN_10007480(puVar6);
            FUN_10007480(puVar7);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*local_18 + 8))(local_18);
            (**(code **)(*local_1c + 8))(local_1c);
            goto LAB_10006b89;
          }
          iVar3 = 0;
          if (local_30 != local_5c) {
            iVar3 = -0x7ffbffff;
          }
          if (iVar3 != 0) goto LAB_10006a81;
          puVar15 = puVar6;
          if (local_20 == 1) {
            puVar15 = puVar7;
            if (local_44 != 2) {
              FUN_10005400((undefined1 *)puVar6,(byte *)puVar7,local_2c,(int)&local_cd4);
              puVar15 = puVar6;
            }
          }
          else if (local_20 == 4) {
            puVar15 = puVar7;
            if (local_44 != 2) {
              FUN_10005390((undefined1 *)puVar6,(byte *)puVar7,local_2c,(int)&local_cd4);
              puVar15 = puVar6;
            }
          }
          else if (local_20 == 8) {
            puVar15 = puVar7;
            if (local_44 != 2) {
              FUN_10005340((undefined1 *)puVar6,(byte *)puVar7,local_2c,(int)&local_cd4);
              puVar15 = puVar6;
            }
          }
          else if (local_20 == 0x10) {
            uVar4 = local_48;
            uVar13 = local_4c;
            uVar14 = local_50;
            if (local_38._3_1_ != '\0') {
              uVar4 = 0x7c00;
              uVar13 = 0x3e0;
              uVar14 = 0x1f;
            }
            FUN_10006d20((byte *)puVar6,(ushort *)puVar7,local_2c,uVar4,uVar13,uVar14);
          }
          else if (local_20 == 0x18) {
            FUN_10005620((undefined1 *)puVar6,(undefined1 *)puVar7,local_2c);
          }
          else if (local_44 == 1) {
            uVar4 = local_48;
            uVar13 = local_4c;
            uVar14 = local_50;
            if (local_38._3_1_ != '\0') {
              uVar4 = 0xff0000;
              uVar13 = 0xff00;
              uVar14 = 0xff;
            }
            FUN_10006bb0((undefined1 *)puVar6,puVar7,local_2c,uVar4,uVar13,uVar14,0xff000000);
          }
          else {
            uVar4 = local_48;
            uVar13 = local_4c;
            uVar14 = local_50;
            if (local_38._3_1_ != '\0') {
              uVar4 = 0xff0000;
              uVar13 = 0xff00;
              uVar14 = 0xff;
            }
            FUN_10006c90((undefined1 *)puVar6,puVar7,local_2c,uVar4,uVar13,uVar14);
          }
          local_24 = (**(code **)(local_c4 + 0x1c))(param_2,local_28,puVar15,local_34);
          if (local_24 != 0) {
            FUN_10007480(puVar6);
            FUN_10007480(puVar7);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*local_18 + 8))(local_18);
            (**(code **)(*local_1c + 8))(local_1c);
            iVar3 = local_24;
            goto LAB_10006b8e;
          }
          if (local_58[0] == 0) {
            local_28 = local_28 + 1;
          }
          else {
            local_28 = local_28 + -1;
          }
          local_24 = 0;
        }
        FUN_10007480(puVar6);
        FUN_10007480(puVar7);
      }
      else {
        local_38 = (void *)FUN_10007490(0x1080);
        local_8 = 0;
        puVar5 = (undefined4 *)0x0;
        if (local_38 != (void *)0x0) {
          puVar5 = FUN_10001000(local_38,*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),&local_9c);
        }
        local_8 = 0xffffffff;
        *(undefined4 **)(*(int *)(param_1 + 4) + 0x44) = puVar5;
        this = *(void **)(*(int *)(param_1 + 4) + 0x44);
        if (this == (void *)0x0) {
          iVar3 = -0x7ffbfffe;
          goto LAB_10006b8e;
        }
        if (local_8c == 1) {
          iVar3 = FUN_10001130(this,param_2,local_2c,local_3c,&local_cd4,local_58[0]);
        }
        else {
          iVar3 = FUN_100011f0(this,param_2,local_2c,local_3c,&local_cd4,local_58[0]);
        }
        if (iVar3 != 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          goto LAB_10006b8e;
        }
      }
      iVar3 = (**(code **)(local_c4 + 0x20))(param_2);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        iVar3 = 0;
      }
      else {
        (**(code **)(*piVar1 + 0x10))();
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
      }
      goto LAB_10006b8e;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
  }
LAB_10006b89:
  iVar3 = -0x7ffbffff;
LAB_10006b8e:
  *unaff_FS_OFFSET = local_10;
  return iVar3;
}


