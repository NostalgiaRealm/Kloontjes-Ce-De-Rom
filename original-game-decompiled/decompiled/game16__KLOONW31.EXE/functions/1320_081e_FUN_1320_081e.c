
/* ==== FUN_1320_081e @ 1320:081e ==== 
 * signature: uint __stdcall16far FUN_1320_081e(int param_1, uint param_2, undefined2 param_3, int * param_4)
 * body: 1320:081e-1320:090a;1320:090c-1320:0a1c;1320:0a1e-1320:0a34;1320:0a36-1320:0a4a;1320:0a4c-1320:0afe;1320:0b00-1320:0b68;1320:0b6a-1320:0c70;1320:0c72-1320:0cbe
 */

uint __stdcall16far FUN_1320_081e(int param_1,uint param_2,undefined2 param_3,int *param_4)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  undefined3 extraout_var;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined2 uVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  uint *unaff_SS;
  uint *puVar18;
  undefined4 uVar19;
  undefined1 uVar20;
  undefined2 local_c6;
  undefined1 local_87 [65];
  uint local_46 [13];
  uint local_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  ulong *local_1e;
  int *local_1c;
  uint local_18;
  uint local_16;
  uint local_14;
  uint *local_12;
  byte *local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 local_8;
  uint *local_6;
  
  puVar18 = (uint *)&UINT_1628_1628;
  local_2c = 0;
  puVar16 = (undefined2 *)0x1138;
  local_22 = FUN_1138_03fc(0x400);
  if (local_22 == (int *)0x0) {
    return 0;
  }
  local_2a = *(undefined4 *)param_4;
  if ((param_1 == 0) && (DAT_1628_042c != 0)) {
    FUN_1320_003c((undefined4 *)local_46,unaff_SS);
    _local_6 = (uint *)((ulong)_local_6 & 0xffff);
    local_a = FUN_1320_04a8(local_2a);
    puVar3 = _local_6;
    if (local_a != 0) {
      piVar10 = (int *)local_22;
      uVar8 = (uint)((ulong)_local_6 >> 0x10);
      do {
        puVar18 = unaff_SS;
        if (0x3f < uVar8) break;
        piVar10[0] = 0;
        piVar10[1] = 0;
        piVar10 = piVar10 + 2;
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_a);
    }
    iVar11 = *(int *)&DAT_1628_00d2;
    local_6 = (uint *)puVar3;
    _local_6 = (uint *)CONCAT22(*(int *)&DAT_1628_00d4,local_6);
    if (*(int *)&DAT_1628_00d4 != 0 || iVar11 != 0) {
      do {
        puVar3 = _local_6;
        uVar8 = (uint)((ulong)_local_6 >> 0x10);
        pbVar1 = (byte *)(iVar11 + 1);
        _local_6 = puVar3;
        if ((*pbVar1 & 0x80) != 0) break;
        local_8 = FUN_1320_07bc(param_2);
        puVar3 = _local_6;
        uVar8 = (uint)((ulong)_local_6 >> 0x10);
        if (((*(int *)(iVar11 + 2) != 0) &&
            (*(uint *)(*(int *)(iVar11 + 2) * 2 + *(int *)&DAT_1628_0b8a + 0x86) == local_8)) &&
           (_local_6 = puVar3, bVar4 = FUN_1320_07ea(param_2), puVar3 = _local_6,
           (int)CONCAT31(extraout_var,bVar4) == 0)) {
          uVar8 = (uint)((ulong)_local_6 >> 0x10);
          if ((*(byte *)(iVar11 + 1) & 2) == 0) {
            iVar2 = *(int *)(iVar11 + 4);
            ((int *)local_22)[iVar2 * 2 + -2] = iVar11;
            ((int *)local_22)[iVar2 * 2 + -1] = uVar8;
          }
          else {
            iVar2 = *(int *)(iVar11 + 4);
            ((int *)local_22)[(local_a - iVar2) * 2] = iVar11;
            ((int *)local_22 + (local_a - iVar2) * 2)[1] = uVar8;
          }
          if (*(char *)(iVar11 + 6) != '\0') {
            pbVar1 = (byte *)(iVar11 + 6);
            _local_6 = puVar3;
            local_87[*pbVar1] = 1;
            puVar3 = _local_6;
          }
        }
        _local_6 = puVar3;
        puVar3 = _local_6;
        iVar11 = iVar11 + 0x48;
        uVar8 = (uint)((ulong)_local_6 >> 0x10);
        bVar4 = uVar8 != 0;
        _local_6 = puVar3;
      } while (bVar4 || iVar11 != 0);
    }
  }
  uVar15 = (undefined2)((ulong)local_2a >> 0x10);
  iVar11 = (int)local_2a;
  pbVar5 = (byte *)((uint)*(byte *)(iVar11 + 0xe) + iVar11 + 0xf);
  local_26 = (byte *)CONCAT22(uVar15,(byte *)local_26);
  uVar19 = FUN_1320_0000(iVar11,uVar15);
  if ((int)((ulong)uVar19 >> 0x10) != 0 || (int)uVar19 != 0) {
    iVar11 = FUN_1320_06ee(2,**(int **)param_4,(long)param_4);
    local_12 = (uint *)FUN_1320_04e4(iVar11 << 8,param_4);
    APPENDMENU(0x1138,(char)local_12,(int)((ulong)local_12 >> 0x10),0,0x100);
    FUN_1138_005a((int)(int *)local_22,(int)((ulong)local_22 >> 0x10));
    return 1;
  }
  local_18 = 0;
  if (*pbVar5 != 0) {
    local_1e = (ulong *)0x149a;
    local_1c = local_22;
    do {
      local_14 = local_18 | param_2;
      local_16 = 0;
      _local_e = (byte *)CONCAT22(local_26._2_2_,pbVar5);
      pbVar12 = pbVar5 + *pbVar5 + 1;
      local_8 = CONCAT11(pbVar12[1],*pbVar12);
      local_a = CONCAT11(pbVar12[2],pbVar12[3]);
      local_26 = (byte *)CONCAT22(local_26._2_2_,pbVar12 + 4);
      if ((param_1 == 0) && (*(int *)&DAT_1628_042c != 0)) {
        _local_6 = *(uint **)local_1c;
      }
      else {
        _local_6 = (uint *)0x0;
      }
      if (_local_6 == (uint *)0x0) {
        if ((*pbVar12 & 0x80) == 0) {
          if (param_1 == 0) {
            puVar6 = local_46;
            puVar9 = unaff_SS;
          }
          else {
            puVar6 = (uint *)0x0;
            puVar9 = (uint *)0x0;
          }
          _local_6 = (uint *)CONCAT22(puVar9,puVar6);
          FUN_1320_0084((int)puVar6,(int)puVar9,(byte *)&local_c6,unaff_SS,
                        (byte *)CONCAT22(local_26._2_2_,pbVar5));
          puVar17 = puVar16;
        }
        else {
          FUN_11c8_0100((undefined2 *)
                        CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_c6)),
                        pbVar5,local_26._2_2_);
          puVar17 = (undefined2 *)&DAT_1628_11c8;
        }
      }
      else {
        LSTRCPY((char)puVar16,(uint *)_local_6 + 4,(char)((ulong)_local_6 >> 0x10),&local_c6);
        puVar17 = (undefined2 *)0x1778;
      }
      uVar13 = local_16;
      if (local_18 + 1 < 0x20) {
        uVar15 = (undefined2)((ulong)local_2a >> 0x10);
        if (((*(ulong *)((int)local_2a + 10) & *local_1e) == 0) ||
           ((*(ulong *)((int)local_2a + 10) & *(ulong *)0x1496) == 0)) {
          uVar13 = 3;
        }
      }
      if (((byte)local_c6 == 0x2d) && (local_c6._1_1_ == '\0')) {
        uVar13 = uVar13 | 0x800;
      }
      if (local_8._1_1_ == 0x1b) {
        if ((local_a._1_1_ != 0) && ((uVar13 & 2) == 0)) {
          local_8 = 0;
          uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
          puVar6 = (uint *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x232);
          _local_6 = (uint *)CONCAT22(uVar15,puVar6);
          uVar14 = 0;
          do {
            local_16 = uVar13;
            if (*puVar6 == (uint)local_a._1_1_) {
              local_8 = uVar14;
              if (param_1 == 0) {
                uVar7 = CREATEMENU(puVar17);
              }
              else {
                uVar7 = CREATEPOPUPMENU(puVar17);
              }
              puVar17 = (undefined2 *)0x1778;
              uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
              iVar11 = FUN_1320_06ee(2,*(int *)(*(int *)&DAT_1628_0b8a + 0x232 + uVar14 * 2),
                                     *(long *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x132 +
                                              uVar14 * 4));
              _local_6 = (uint *)CONCAT22(iVar11 << 8,local_6);
              FUN_1320_081e(0,iVar11 << 8,uVar7,
                            (int *)*(undefined4 *)
                                    ((int)*(undefined4 *)&DAT_1628_0b8a + 0x132 + uVar14 * 4));
              local_16 = local_16 | 0x10;
              uVar13 = local_16;
              local_14 = uVar7;
              break;
            }
            puVar6 = puVar6 + 1;
            uVar14 = uVar14 + 1;
          } while (uVar14 < 0x40);
        }
      }
      else {
        FUN_1320_030a((uint)((local_a & 0x80) != 0),local_8._1_1_);
        if ((local_8 & 0x7f) == 0) {
LAB_1320_0bb2:
          local_2c = local_2c + 1;
        }
        else {
          uVar13 = uVar13 | 0x100;
          local_12 = (uint *)FUN_1320_04e4(local_14,param_4);
          if ((local_8._1_1_ == '\x1e') || (local_8._1_1_ == '\x1d')) goto LAB_1320_0bb2;
          local_2c = local_2c + 2;
        }
        if (local_a._1_1_ != '\0') {
          uVar13 = uVar13 | 8;
        }
      }
      if (local_2c < *(uint *)0x2c06) {
        if ((uVar13 & 0x100) == 0) {
          _local_6 = (uint *)CONCAT22(unaff_SS,&local_c6);
        }
        else {
          _local_6 = local_12;
        }
        uVar20 = (undefined1)local_14;
        puVar6 = (uint *)_local_6;
        uVar15 = (undefined2)((ulong)_local_6 >> 0x10);
LAB_1320_0beb:
        APPENDMENU(puVar17,(char)puVar6,uVar15,uVar20,uVar13);
        puVar16 = (undefined2 *)0x1778;
      }
      else {
        if (local_2c == *(uint *)0x2c06) {
          uVar20 = 0xff;
          uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
          puVar6 = (uint *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x62);
          goto LAB_1320_0beb;
        }
        puVar16 = puVar17;
        if ((uVar13 & 8) != 0) {
          puVar16 = (undefined2 *)0x1778;
          CHECKMENUITEM(puVar17,8,*(int *)0x2c06 + -1);
        }
      }
      local_1e = local_1e + 1;
      local_1c = (int *)CONCAT22(local_1c._2_2_,(int *)local_1c + 2);
      local_18 = local_18 + 1;
      pbVar5 = (byte *)local_26;
    } while (*local_26 != 0);
  }
  if (param_2 == 0x100) {
    *(uint *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xe8) = local_18 - 1 | 0x100;
  }
  FUN_1320_1006(param_4);
  FUN_1138_005a((int)(int *)local_22,(int)((ulong)local_22 >> 0x10));
  return local_18;
}


