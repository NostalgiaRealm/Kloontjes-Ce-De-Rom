
/* ==== FUN_1608_c310 @ 1608:c310 ==== 
 * signature: undefined1 * __stdcall16far FUN_1608_c310(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1608:c310-1608:c372;1608:c374-1608:c438;1608:c43a-1608:c4b4;1608:c4b6-1608:c594;1608:c596-1608:c5de;1608:c5e0-1608:c66c;1608:c66e-1608:c8aa;1608:c8ac-1608:c9c8;1608:c9ca-1608:ca84;1608:ca86-1608:cd96;1608:cd98-1608:ce0a;1608:ce0c-1608:d085
 */

undefined1 * __stdcall16far
FUN_1608_c310(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *in_DX;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined2 unaff_SS;
  undefined2 uStack_a6;
  undefined4 local_92;
  undefined4 local_8e;
  undefined4 local_8a;
  undefined4 local_86;
  char local_82;
  undefined4 local_80;
  undefined1 *local_66;
  undefined1 local_54 [9];
  undefined1 local_4b;
  undefined2 local_4a;
  undefined1 *local_48;
  undefined1 *local_46;
  undefined2 local_42;
  undefined1 *local_40;
  undefined4 local_3c;
  char local_38;
  undefined4 local_36;
  undefined1 *local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined1 *local_16;
  undefined1 *local_14;
  undefined2 local_12;
  undefined4 local_e;
  undefined1 *local_a;
  undefined1 *local_8;
  undefined2 local_6;
  undefined1 *puVar18;
  
  local_1a = (undefined1 *)0x0;
  puVar3 = (undefined2 *)((int)*param_2 + 4);
  (*(code *)*puVar3)();
  local_3c = (undefined4 *)CONCAT22(param_3,param_2);
  local_38 = '\x01';
  puVar3 = (undefined2 *)((int)*local_3c + 0x14);
  puVar7 = (undefined1 *)(*(code *)*puVar3)();
  if ((in_DX == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) &&
     (local_e._2_2_ = local_8, local_38 != '\0')) {
    local_e._2_2_ = (undefined1 *)CONCAT11((char)local_8,(char)((uint)local_8 >> 8));
  }
  local_e = (undefined1 *)CONCAT22(local_e._2_2_,in_DX);
  _local_6 = (undefined1 *)CONCAT22(in_DX,local_6);
  puVar9 = (undefined1 *)((uint)in_DX | (uint)puVar7);
  if (puVar9 == (undefined1 *)0x0) {
    local_12 = local_e._2_2_;
  }
  local_8 = in_DX;
  if (in_DX != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_c398;
  puVar3 = (undefined2 *)((int)*local_3c + 0x14);
  puVar7 = (undefined1 *)(*(code *)*puVar3)();
  puVar6 = _local_6;
  puVar11 = (undefined1 *)((uint)puVar9 | (uint)puVar7);
  if (((undefined1 *)((uint)puVar9 | (uint)puVar7) == (undefined1 *)0x0) &&
     (puVar18 = (undefined1 *)((ulong)_local_6 >> 0x10), puVar11 = puVar18, local_e._2_2_ = puVar18,
     local_38 != '\0')) {
    local_e._2_2_ =
         (undefined1 *)CONCAT11((char)((ulong)puVar6 >> 0x10),(char)((ulong)puVar6 >> 0x18));
  }
  local_e = (undefined1 *)CONCAT22(local_e._2_2_,puVar9);
  if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
    local_14 = local_e._2_2_;
  }
  local_6 = (undefined1 *)puVar6;
  _local_6 = (undefined1 *)CONCAT22(puVar9,local_6);
  local_8 = puVar9;
  if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
    iVar16 = 1;
    if (0 < (int)local_14) {
      do {
        puVar3 = (undefined2 *)((int)*local_3c + 0x14);
        puVar7 = (undefined1 *)(*(code *)*puVar3)();
        puVar6 = _local_6;
        puVar18 = (undefined1 *)((ulong)_local_6 >> 0x10);
        _local_6 = (undefined1 *)CONCAT22(puVar18,puVar11);
        if ((puVar11 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) &&
           (local_42 = puVar18, local_38 != '\0')) {
          local_42 = CONCAT11((char)((ulong)puVar6 >> 0x10),(char)((ulong)puVar6 >> 0x18));
        }
        puVar9 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
        local_a = puVar11;
        if (puVar9 != (undefined1 *)0x0) goto LAB_1608_c521;
        puVar3 = (undefined2 *)((int)*local_3c + 0x14);
        puVar7 = (undefined1 *)(*(code *)*puVar3)();
        if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
          _local_6 = local_e;
          puVar6 = _local_6;
          local_6 = (undefined1 *)local_e;
          uVar10 = local_e._2_2_;
          if (local_38 != '\0') {
            local_6._1_1_ = (undefined1)((ulong)local_e >> 8);
            uVar10 = CONCAT11((char)local_e,local_6._1_1_);
            local_6 = (undefined1 *)
                      CONCAT11((char)((ulong)local_e >> 0x10),(char)((ulong)local_e >> 0x18));
          }
          local_1e = (undefined1 *)CONCAT22(uVar10,local_6);
          _local_6 = puVar6;
        }
        _local_6 = (undefined1 *)CONCAT22(puVar9,local_6);
        puVar11 = (undefined1 *)((uint)puVar9 | (uint)puVar7);
        if (puVar11 == (undefined1 *)0x0) {
          local_40 = local_1e;
        }
        local_8 = puVar9;
        if (puVar9 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_cf41;
        iVar16 = iVar16 + 1;
      } while (iVar16 <= (int)local_14);
    }
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    puVar6 = _local_6;
    puVar12 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
    if (((undefined1 *)((uint)puVar11 | (uint)puVar7) == (undefined1 *)0x0) &&
       (puVar18 = (undefined1 *)((ulong)_local_6 >> 0x10), puVar12 = puVar18,
       local_e._2_2_ = puVar18, local_38 != '\0')) {
      local_e._2_2_ =
           (undefined1 *)CONCAT11((char)((ulong)puVar6 >> 0x10),(char)((ulong)puVar6 >> 0x18));
    }
    local_e = (undefined1 *)CONCAT22(local_e._2_2_,puVar11);
    if (puVar11 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
      local_16 = local_e._2_2_;
    }
    local_6 = (undefined1 *)puVar6;
    _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
    local_8 = puVar11;
    if (puVar11 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_c98e;
    iVar16 = 1;
    if (0 < (int)local_16) {
      do {
        puVar3 = (undefined2 *)((int)*local_3c + 0x14);
        puVar7 = (undefined1 *)(*(code *)*puVar3)();
        puVar6 = _local_6;
        puVar18 = (undefined1 *)((ulong)_local_6 >> 0x10);
        _local_6 = (undefined1 *)CONCAT22(puVar18,puVar12);
        if ((puVar12 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) &&
           (local_4a = puVar18, local_38 != '\0')) {
          local_4a = CONCAT11((char)((ulong)puVar6 >> 0x10),(char)((ulong)puVar6 >> 0x18));
        }
        puVar9 = (undefined1 *)((uint)puVar12 | (uint)puVar7);
        local_a = puVar12;
        if (puVar9 != (undefined1 *)0x0) {
          local_1a = (undefined1 *)CONCAT22(puVar12,puVar7);
          goto LAB_1608_c39e;
        }
        puVar3 = (undefined2 *)((int)*local_3c + 0x14);
        puVar7 = (undefined1 *)(*(code *)*puVar3)();
        if ((puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) &&
           (local_a = local_8, local_38 != '\0')) {
          local_a = (undefined1 *)CONCAT11((char)local_8,(char)((uint)local_8 >> 8));
        }
        _local_6 = (undefined1 *)CONCAT22(puVar9,local_6);
        if ((undefined1 *)((uint)puVar9 | (uint)puVar7) == (undefined1 *)0x0) {
          local_48 = local_a;
        }
        local_e = (undefined1 *)CONCAT22(puVar9,(undefined1 *)local_e);
        if (puVar9 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_cf41;
        puVar3 = (undefined2 *)((int)*local_3c + 0x14);
        puVar9 = (undefined1 *)((uint)puVar9 | (uint)puVar7);
        puVar7 = (undefined1 *)(*(code *)*puVar3)();
        if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
          _local_6 = local_e;
          puVar6 = _local_6;
          local_6 = (undefined1 *)local_e;
          uVar10 = local_e._2_2_;
          if (local_38 != '\0') {
            local_6._1_1_ = (undefined1)((ulong)local_e >> 8);
            uVar10 = CONCAT11((char)local_e,local_6._1_1_);
            local_6 = (undefined1 *)
                      CONCAT11((char)((ulong)local_e >> 0x10),(char)((ulong)local_e >> 0x18));
          }
          local_1e = (undefined1 *)CONCAT22(uVar10,local_6);
          _local_6 = puVar6;
        }
        _local_6 = (undefined1 *)CONCAT22(puVar9,local_6);
        puVar12 = (undefined1 *)((uint)puVar9 | (uint)puVar7);
        if (puVar12 == (undefined1 *)0x0) {
          local_46 = local_1e;
        }
        local_8 = puVar9;
        if (puVar9 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_cf41;
        iVar16 = iVar16 + 1;
      } while (iVar16 <= (int)local_16);
    }
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    local_e = (undefined1 *)CONCAT22(puVar12,(undefined1 *)local_e);
    puVar11 = (undefined1 *)((uint)puVar12 | (uint)puVar7);
    if (puVar11 == (undefined1 *)0x0) {
      _local_6 = local_22;
      puVar6 = _local_6;
      local_6 = (undefined1 *)local_22;
      puVar11 = local_22._2_2_;
      if (local_38 != '\0') {
        local_6._1_1_ = (undefined1)((ulong)local_22 >> 8);
        puVar11 = (undefined1 *)CONCAT11((char)local_22,local_6._1_1_);
        local_6 = (undefined1 *)
                  CONCAT11((char)((ulong)local_22 >> 0x10),(char)((ulong)local_22 >> 0x18));
      }
      local_26 = (undefined1 *)CONCAT22(puVar11,local_6);
      _local_6 = puVar6;
    }
    if (puVar12 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
      local_2a = local_26;
    }
    _local_6 = (undefined1 *)CONCAT22(puVar12,local_6);
    local_8 = puVar12;
    if (puVar12 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_cf3c;
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    puVar9 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
    if (puVar9 == (undefined1 *)0x0) {
      _local_6 = local_1e;
      puVar6 = _local_6;
      local_6 = (undefined1 *)local_1e;
      puVar9 = local_1e._2_2_;
      if (local_38 != '\0') {
        local_6._1_1_ = (undefined1)((ulong)local_1e >> 8);
        puVar9 = (undefined1 *)CONCAT11((char)local_1e,local_6._1_1_);
        local_6 = (undefined1 *)
                  CONCAT11((char)((ulong)local_1e >> 0x10),(char)((ulong)local_1e >> 0x18));
      }
      local_92 = (undefined1 *)CONCAT22(puVar9,local_6);
      _local_6 = puVar6;
    }
    _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
    local_8 = puVar11;
    if (puVar11 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_c521;
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    local_e = (undefined1 *)CONCAT22(puVar9,(undefined1 *)local_e);
    puVar11 = (undefined1 *)((uint)puVar9 | (uint)puVar7);
    if (puVar11 == (undefined1 *)0x0) {
      _local_6 = local_22;
      puVar6 = _local_6;
      local_6 = (undefined1 *)local_22;
      puVar11 = local_22._2_2_;
      if (local_38 != '\0') {
        local_6._1_1_ = (undefined1)((ulong)local_22 >> 8);
        puVar11 = (undefined1 *)CONCAT11((char)local_22,local_6._1_1_);
        local_6 = (undefined1 *)
                  CONCAT11((char)((ulong)local_22 >> 0x10),(char)((ulong)local_22 >> 0x18));
      }
      local_26 = (undefined1 *)CONCAT22(puVar11,local_6);
      _local_6 = puVar6;
    }
    if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
      local_8e = local_26;
    }
    _local_6 = (undefined1 *)CONCAT22(puVar9,local_6);
    local_8 = puVar9;
    if (puVar9 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_cf3c;
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    puVar9 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
    if (puVar9 == (undefined1 *)0x0) {
      _local_6 = local_1e;
      puVar6 = _local_6;
      local_6 = (undefined1 *)local_1e;
      puVar9 = local_1e._2_2_;
      if (local_38 != '\0') {
        local_6._1_1_ = (undefined1)((ulong)local_1e >> 8);
        puVar9 = (undefined1 *)CONCAT11((char)local_1e,local_6._1_1_);
        local_6 = (undefined1 *)
                  CONCAT11((char)((ulong)local_1e >> 0x10),(char)((ulong)local_1e >> 0x18));
      }
      local_8a = (undefined1 *)CONCAT22(puVar9,local_6);
      _local_6 = puVar6;
    }
    _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
    local_8 = puVar11;
    if (puVar11 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) {
LAB_1608_c521:
      local_1a = (undefined1 *)CONCAT22(puVar11,puVar7);
      goto LAB_1608_c39e;
    }
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    puVar11 = puVar9;
    uVar13 = (uint)puVar11 | (uint)puVar7;
    if (uVar13 == 0) {
      _local_6 = local_1e;
      puVar6 = _local_6;
      local_6 = (undefined1 *)local_1e;
      uVar13 = (uint)local_1e._2_2_;
      if (local_38 != '\0') {
        local_6._1_1_ = (undefined1)((ulong)local_1e >> 8);
        uVar13 = CONCAT11((char)local_1e,local_6._1_1_);
        local_6 = (undefined1 *)
                  CONCAT11((char)((ulong)local_1e >> 0x10),(char)((ulong)local_1e >> 0x18));
      }
      local_86 = (undefined1 *)CONCAT22(uVar13,local_6);
      _local_6 = puVar6;
    }
    _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
    local_8 = puVar11;
    if (puVar11 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_c521;
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    _local_6 = (undefined1 *)CONCAT22(uVar13,local_6);
    uVar13 = uVar13 | (uint)puVar7;
    if (uVar13 != 0) goto LAB_1608_c98e;
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    _local_6 = (undefined1 *)CONCAT22(uVar13,local_6);
    puVar11 = (undefined1 *)(uVar13 | (uint)puVar7);
    if (puVar11 != (undefined1 *)0x0) goto LAB_1608_c98e;
    uVar8 = (ulong)local_8e >> 0x10;
    puVar17 = (undefined4 *)param_1;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    if (local_82 == '\0') {
      puVar3 = (undefined2 *)((int)*param_2 + 0x20);
      puVar7 = (undefined1 *)(*(code *)*puVar3)();
      _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
      if (puVar11 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
        *param_1 = local_36;
        puVar17[0x11] = 8;
        puVar17[0x12] = 1;
        *(undefined2 *)(puVar17 + 0x13) = 1;
        *(undefined2 *)((int)puVar17 + 0x4e) = 0;
        *(undefined2 *)(puVar17 + 0x14) = 1;
        *(undefined2 *)((int)puVar17 + 0x52) = 0;
        puVar17[1] = local_92;
        puVar17[2] = 0;
        puVar17[3] = 0;
        puVar17[4] = local_8a;
        puVar17[5] = local_8a;
        puVar17[6] = local_86;
        puVar17[7] = local_86;
        puVar17[8] = puVar17[1];
        puVar17[9] = puVar17[1];
        puVar17[10] = puVar17[1];
        local_8e._2_2_ = 0;
        puVar17[0xb] = uVar8;
LAB_1608_d037:
        *(int *)(puVar17 + 0xc) = (int)uVar8;
        *(undefined2 *)((int)puVar17 + 0x32) = local_8e._2_2_;
        puVar15 = puVar17 + 0xd;
        puVar14 = (undefined4 *)0x1fb6;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar2 = puVar15;
          puVar15 = puVar15 + 1;
          puVar1 = puVar14;
          puVar14 = puVar14 + 1;
          *puVar2 = *puVar1;
        }
        puVar17 = puVar17 + 0x15;
        puVar15 = (undefined4 *)0x22b6;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar2 = puVar17;
          puVar17 = puVar17 + 1;
          puVar1 = puVar15;
          puVar15 = puVar15 + 1;
          *puVar2 = *puVar1;
        }
        goto LAB_1608_d06b;
      }
      goto LAB_1608_cf3c;
    }
    if (local_82 != -1) {
      _local_6 = (undefined1 *)0x80040001;
      local_1a = (undefined1 *)0x80040001;
      goto LAB_1608_c39e;
    }
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    puVar9 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
    if (puVar9 == (undefined1 *)0x0) {
      _local_6 = local_1e;
      puVar6 = _local_6;
      local_6 = (undefined1 *)local_1e;
      puVar9 = local_1e._2_2_;
      if (local_38 != '\0') {
        local_6._1_1_ = (undefined1)((ulong)local_1e >> 8);
        puVar9 = (undefined1 *)CONCAT11((char)local_1e,local_6._1_1_);
        local_6 = (undefined1 *)
                  CONCAT11((char)((ulong)local_1e >> 0x10),(char)((ulong)local_1e >> 0x18));
      }
      local_80 = (undefined1 *)CONCAT22(puVar9,local_6);
      _local_6 = puVar6;
    }
    _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
    local_8 = puVar11;
    if (puVar11 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_c521;
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    local_a = (undefined1 *)(*(code *)*puVar3)();
    local_8 = puVar9;
    if ((puVar9 == (undefined1 *)0x0 && local_a == (undefined1 *)0x0) && (local_38 != '\0')) {
      _local_6 = (undefined1 *)CONCAT22(unaff_SS,local_54);
      uVar13 = 0;
      do {
        _local_6 = (undefined1 *)CONCAT13(local_54[uVar13],_local_6);
        local_54[uVar13] = (&local_4b)[-uVar13];
        puVar6 = _local_6;
        uVar4 = (ulong)_local_6 >> 0x18;
        (&local_4b)[-uVar13] = (char)uVar4;
        _local_6 = puVar6;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 5);
    }
    _local_6 = (undefined1 *)CONCAT22(local_8,local_6);
    puVar9 = (undefined1 *)((uint)local_8 | (uint)local_a);
    if (puVar9 != (undefined1 *)0x0) {
      local_1a = (undefined1 *)CONCAT22(local_8,local_a);
      goto LAB_1608_c39e;
    }
    puVar3 = (undefined2 *)((int)*local_3c + 0x14);
    puVar7 = (undefined1 *)(*(code *)*puVar3)();
    local_e = (undefined1 *)CONCAT22(puVar9,(undefined1 *)local_e);
    puVar11 = (undefined1 *)((uint)puVar9 | (uint)puVar7);
    if (puVar11 == (undefined1 *)0x0) {
      _local_6 = local_22;
      puVar6 = _local_6;
      local_6 = (undefined1 *)local_22;
      puVar11 = local_22._2_2_;
      if (local_38 != '\0') {
        local_6._1_1_ = (undefined1)((ulong)local_22 >> 8);
        puVar11 = (undefined1 *)CONCAT11((char)local_22,local_6._1_1_);
        local_6 = (undefined1 *)
                  CONCAT11((char)((ulong)local_22 >> 0x10),(char)((ulong)local_22 >> 0x18));
      }
      local_26 = (undefined1 *)CONCAT22(puVar11,local_6);
      _local_6 = puVar6;
    }
    if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
      local_2a = local_26;
    }
    _local_6 = (undefined1 *)CONCAT22(puVar9,local_6);
    local_8 = puVar9;
    if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
      puVar3 = (undefined2 *)((int)*local_3c + 0x14);
      puVar7 = (undefined1 *)(*(code *)*puVar3)();
      local_e = (undefined1 *)CONCAT22(puVar11,(undefined1 *)local_e);
      puVar9 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
      if (puVar9 == (undefined1 *)0x0) {
        _local_6 = local_22;
        puVar6 = _local_6;
        local_6 = (undefined1 *)local_22;
        puVar9 = local_22._2_2_;
        if (local_38 != '\0') {
          local_6._1_1_ = (undefined1)((ulong)local_22 >> 8);
          puVar9 = (undefined1 *)CONCAT11((char)local_22,local_6._1_1_);
          local_6 = (undefined1 *)
                    CONCAT11((char)((ulong)local_22 >> 0x10),(char)((ulong)local_22 >> 0x18));
        }
        local_26 = (undefined1 *)CONCAT22(puVar9,local_6);
        _local_6 = puVar6;
      }
      if (puVar11 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
        local_2a = local_26;
      }
      _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
      local_8 = puVar11;
      if (puVar11 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_cf3c;
      puVar3 = (undefined2 *)((int)*local_3c + 0x14);
      puVar7 = (undefined1 *)(*(code *)*puVar3)();
      local_e = (undefined1 *)CONCAT22(puVar9,(undefined1 *)local_e);
      in_DX = (undefined1 *)((uint)puVar9 | (uint)puVar7);
      if ((undefined1 *)((uint)puVar9 | (uint)puVar7) == (undefined1 *)0x0) {
        _local_6 = local_22;
        puVar6 = _local_6;
        local_6 = (undefined1 *)local_22;
        if (local_38 != '\0') {
          uVar4 = (ulong)local_22 >> 0x18;
          uVar5 = (ulong)local_22 >> 0x10;
          local_6._1_1_ = (undefined1)((ulong)local_22 >> 8);
          local_22._2_2_ = (undefined1 *)CONCAT11((char)local_22,local_6._1_1_);
          local_6 = (undefined1 *)CONCAT11((char)uVar5,(char)uVar4);
        }
        local_26 = (undefined1 *)CONCAT22(local_22._2_2_,local_6);
        in_DX = local_22._2_2_;
        _local_6 = puVar6;
      }
      if (puVar9 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
        local_2a = local_26;
      }
      _local_6 = (undefined1 *)CONCAT22(puVar9,local_6);
      local_8 = puVar9;
      if (puVar9 != (undefined1 *)0x0 || puVar7 != (undefined1 *)0x0) goto LAB_1608_cf3c;
      puVar3 = (undefined2 *)((int)*local_3c + 0x14);
      puVar7 = (undefined1 *)(*(code *)*puVar3)();
      if ((in_DX == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) &&
         (local_66 = local_8, local_38 != '\0')) {
        local_66 = (undefined1 *)CONCAT11((char)local_8,(char)((uint)local_8 >> 8));
      }
      _local_6 = (undefined1 *)CONCAT22(in_DX,local_6);
      local_a = in_DX;
      if ((undefined1 *)((uint)in_DX | (uint)puVar7) == (undefined1 *)0x0) {
        puVar3 = (undefined2 *)((int)*local_3c + 0x14);
        in_DX = (undefined1 *)((uint)in_DX | (uint)puVar7);
        puVar7 = (undefined1 *)(*(code *)*puVar3)();
        _local_6 = (undefined1 *)CONCAT22(in_DX,local_6);
        puVar11 = (undefined1 *)((uint)in_DX | (uint)puVar7);
        local_a = in_DX;
        if (puVar11 == (undefined1 *)0x0) {
          puVar3 = (undefined2 *)((int)*local_3c + 0x14);
          puVar7 = (undefined1 *)(*(code *)*puVar3)();
          puVar9 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
          if ((undefined1 *)((uint)puVar11 | (uint)puVar7) == (undefined1 *)0x0) {
            _local_6 = local_1e;
            puVar6 = _local_6;
            puVar9 = local_1e._2_2_;
            _local_6 = puVar6;
            if (local_38 != '\0') {
              local_6._1_1_ = (undefined1)((ulong)local_1e >> 8);
              puVar9 = (undefined1 *)CONCAT11((char)local_1e,local_6._1_1_);
            }
          }
          _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
          local_8 = puVar11;
          if (puVar11 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
            puVar3 = (undefined2 *)((int)*local_3c + 0x14);
            puVar7 = (undefined1 *)(*(code *)*puVar3)();
            puVar11 = puVar9;
            puVar9 = (undefined1 *)((uint)puVar11 | (uint)puVar7);
            if ((undefined1 *)((uint)puVar11 | (uint)puVar7) == (undefined1 *)0x0) {
              _local_6 = local_1e;
              puVar6 = _local_6;
              puVar9 = local_1e._2_2_;
              _local_6 = puVar6;
              if (local_38 != '\0') {
                local_6._1_1_ = (undefined1)((ulong)local_1e >> 8);
                puVar9 = (undefined1 *)CONCAT11((char)local_1e,local_6._1_1_);
              }
            }
            _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
            local_8 = puVar11;
            if (puVar11 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
              puVar3 = (undefined2 *)((int)*local_3c + 0x14);
              puVar7 = (undefined1 *)(*(code *)*puVar3)();
              puVar11 = puVar9;
              uVar13 = (uint)puVar11 | (uint)puVar7;
              if (((uint)puVar11 | (uint)puVar7) == 0) {
                _local_6 = local_1e;
                puVar6 = _local_6;
                uVar13 = (uint)local_1e._2_2_;
                _local_6 = puVar6;
                if (local_38 != '\0') {
                  local_6._1_1_ = (undefined1)((ulong)local_1e >> 8);
                  uVar13 = CONCAT11((char)local_1e,local_6._1_1_);
                }
              }
              _local_6 = (undefined1 *)CONCAT22(puVar11,local_6);
              local_8 = puVar11;
              if (puVar11 == (undefined1 *)0x0 && puVar7 == (undefined1 *)0x0) {
                puVar3 = (undefined2 *)((int)*param_2 + 0x20);
                puVar7 = (undefined1 *)(*(code *)*puVar3)();
                _local_6 = (undefined1 *)CONCAT22(uVar13,local_6);
                if (uVar13 == 0 && puVar7 == (undefined1 *)0x0) {
                  *param_1 = local_36;
                  *(undefined1 **)(puVar17 + 0x11) = local_66;
                  *(undefined2 *)((int)puVar17 + 0x46) = 0;
                  *(uint *)(puVar17 + 0x12) = (uint)(local_66 + 7) >> 3;
                  *(undefined2 *)((int)puVar17 + 0x4a) = 0;
                  puVar17[0x13] = local_92;
                  uStack_a6 = (undefined2)((ulong)*(undefined4 *)((int)puVar17 + 0x4a) >> 0x10);
                  puVar17[0x14] =
                       CONCAT22((int)*(undefined4 *)((int)puVar17 + 0x4a),
                                *(undefined2 *)(puVar17 + 0x12)) *
                       CONCAT22(local_92._2_2_,uStack_a6);
                  puVar17[1] = puVar17[0x12] * (long)local_92 * (long)local_80;
                  puVar17[3] = 0;
                  puVar17[4] = puVar17[0x14] * (long)local_8a;
                  puVar17[5] = local_8a;
                  puVar17[6] = puVar17[0x14] * (long)local_86;
                  puVar17[7] = local_86;
                  puVar17[8] = puVar17[1];
                  puVar17[9] = local_80;
                  puVar17[10] = local_80;
                  puVar17[0xb] = uVar8;
                  uVar8 = (ulong)*(uint *)(puVar17 + 0xb) * puVar17[0x14];
                  local_8e._2_2_ = (undefined2)(uVar8 >> 0x10);
                  goto LAB_1608_d037;
                }
                goto LAB_1608_cf3c;
              }
            }
          }
          goto LAB_1608_c521;
        }
      }
      goto LAB_1608_c398;
    }
LAB_1608_cf3c:
    puVar6 = _local_6;
    puVar18 = (undefined1 *)((ulong)_local_6 >> 0x10);
    puVar9 = puVar18;
    _local_6 = puVar6;
LAB_1608_cf41:
    local_1a = (undefined1 *)(ZEXT24(puVar9) << 0x10);
  }
  else {
LAB_1608_c98e:
    puVar6 = _local_6;
    puVar18 = (undefined1 *)((ulong)_local_6 >> 0x10);
    in_DX = puVar18;
    _local_6 = puVar6;
LAB_1608_c398:
    local_1a = (undefined1 *)CONCAT22(in_DX,puVar7);
LAB_1608_c39e:
    puVar7 = (undefined1 *)local_1a;
  }
  local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar7);
LAB_1608_d06b:
  puVar3 = (undefined2 *)((int)*local_3c + 8);
  (*(code *)*puVar3)();
  return (undefined1 *)local_1a;
}


