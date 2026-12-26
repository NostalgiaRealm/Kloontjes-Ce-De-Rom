
/* ==== FUN_1340_2e8e @ 1340:2e8e ==== 
 * signature: undefined2 * __stdcall16far FUN_1340_2e8e(uint param_1, int param_2, uint param_3, int param_4, uint param_5, uint param_6, int * param_7, undefined2 * param_8, undefined4 param_9, undefined4 param_10, int param_11)
 * body: 1340:2e8e-1340:2eea;1340:2eec-1340:2f28;1340:2f2a-1340:2f86;1340:2f88-1340:2fca;1340:2fcc-1340:2fda;1340:2fdc-1340:2fee;1340:2ff0-1340:300c;1340:300e-1340:3070;1340:3072-1340:30c8;1340:30ca-1340:31b2;1340:31b4-1340:32b8;1340:32ba-1340:32f8;1340:32fa-1340:335e;1340:3360-1340:33c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __stdcall16far
FUN_1340_2e8e(uint param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
             int *param_7,undefined2 *param_8,undefined4 param_9,undefined4 param_10,int param_11)

{
  undefined4 uVar1;
  code *pcVar2;
  ulong *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 in_DX;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint *unaff_SS;
  uint *puVar12;
  undefined1 uVar13;
  int local_16;
  uint local_14;
  undefined4 local_12;
  uint local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  puVar12 = (uint *)&UINT_1628_1628;
  uVar8 = (undefined2)((ulong)param_7 >> 0x10);
  piVar7 = (int *)param_7;
  local_6 = (undefined2 *)((ulong)local_6 & 0xffff0000);
  DAT_1628_274a = *(ulong **)(piVar7 + 0x15);
  local_12 = (code *)0x0;
  if ((param_1 & 2) == 0) {
    if (((param_1 & 4) == 0) || (param_2 == 0x18)) {
      if (((param_1 & 0x1800) != 0) || (param_2 == 0x18)) {
        if ((param_1 & 0x1000) == 0) {
          piVar7[8] = 1;
          piVar7[0x11] = 4;
          local_12._0_2_ = (code *)&DAT_1628_26f4;
        }
        else {
          piVar7[8] = 2;
          piVar7[0x11] = 3;
          local_12._0_2_ = (code *)((char *)s_M6100__MATH___floating_point_err_1628_23fc + 0x14);
        }
        local_12 = (code *)CONCAT22(0x1340,(code *)local_12);
        piVar7[0x10] = 0x20;
        piVar7[0x12] = 8;
        piVar7[0xf] = 0x10;
      }
    }
    else {
      piVar7[8] = 1;
      piVar7[0xf] = 0;
      piVar7[0x10] = param_2;
      piVar7[0x11] = 1;
      piVar7[0x12] = param_2;
      if ((param_1 & 0x10) == 0) {
        iVar6 = (int)_DAT_1628_2746;
        uVar9 = (undefined2)((ulong)_DAT_1628_2746 >> 0x10);
        if (param_2 == 8) {
          puVar3 = FUN_1340_2a50(iVar6,uVar9,0x100,*(ulong **)(piVar7 + 0x15));
          DAT_1628_274a = (ulong *)CONCAT22(in_DX,puVar3);
          local_12 = (code *)&UNK_1340_2b64;
        }
        else if (param_2 == 1) {
          puVar3 = FUN_1340_2a50(iVar6,uVar9,2,*(ulong **)(piVar7 + 0x15));
          DAT_1628_274a = (ulong *)CONCAT22(in_DX,puVar3);
          local_12 = (code *)&UNK_1340_2bd4;
        }
        else if (param_2 == 4) {
          puVar3 = FUN_1340_2a50(iVar6,uVar9,0x10,*(ulong **)(piVar7 + 0x15));
          DAT_1628_274a = (ulong *)CONCAT22(in_DX,puVar3);
          local_12 = (code *)&UNK_1340_2c14;
        }
      }
      else {
        if (param_2 == 8) {
          if ((param_1 & 0x20) == 0) {
            pcVar2 = (code *)0x2b9e;
          }
          else {
            pcVar2 = (code *)&DAT_1628_2b64;
          }
        }
        else if (param_2 == 1) {
          if ((param_1 & 0x20) == 0) {
            pcVar2 = (code *)0x2bb6;
          }
          else {
            pcVar2 = (code *)0x2bd4;
          }
        }
        else {
          if (param_2 != 4) goto LAB_1340_30f9;
          if ((param_1 & 0x20) == 0) {
            pcVar2 = (code *)0x2c50;
          }
          else {
            pcVar2 = (code *)&DAT_1628_2c14;
          }
        }
        local_12 = (code *)CONCAT22(0x1340,pcVar2);
      }
    }
  }
  else {
    piVar7[8] = 1;
    if (piVar7[0xf] == 0x10) {
      if (piVar7[0x10] == 0x20) {
        local_12 = FUN_1340_26f4;
      }
      else if (piVar7[0x10] == 0x10) {
        local_12 = (code *)&UNK_1340_2204;
      }
    }
    else {
      if ((piVar7[0x10] != 8) && (piVar7[0x10] != 4)) {
        (piVar7 + 0x10)[0] = 8;
        (piVar7 + 0x10)[1] = 1;
      }
      if (piVar7[0x10] == 8) {
        FUN_1340_2122('\0',1 << ((byte)param_2 & 0x1f));
        local_12 = FUN_1340_1bea;
      }
      else if (piVar7[0x10] == 4) {
        FUN_1340_2054(0x10,1 << ((byte)param_2 & 0x1f));
        local_12 = (code *)&UNK_1340_1db8;
      }
      uVar13 = DAT_1620_d848;
      puVar12 = unaff_SS;
      if (((param_2 == 4) && (param_11 != 0)) &&
         (uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2746 >> 0x10),
         iVar6 = (int)*(undefined4 *)&DAT_1628_2746,
         *(byte *)(iVar6 + 0x1e) < *(byte *)(iVar6 + 0x22))) {
        local_6 = (undefined2 *)CONCAT13(DAT_1620_d848,(undefined3)local_6);
        DAT_1620_d848 = DAT_1620_d847;
        DAT_1620_d847 = uVar13;
      }
    }
  }
LAB_1340_30f9:
  puVar10 = (undefined2 *)&DAT_1628_1080;
  FUN_1080_0ca6((uint *)CONCAT22(unaff_SS,&local_14),param_6,piVar7[0x10]);
  uVar4 = local_14;
  if (piVar7[8] == 2) {
    uVar4 = param_6 * 3;
  }
  piVar7[9] = (int)((ulong)uVar4 * (ulong)param_5);
  piVar7[10] = (int)((ulong)uVar4 * (ulong)param_5 >> 0x10);
  if ((param_1 & 4) != 0) {
    piVar7[2] = local_14 | 0x8000;
  }
  if (local_12 != (code *)0x0) {
    *(int *)&DAT_1628_2756 = param_2;
    *(uint *)&DAT_1628_2758 = param_6;
    local_c = *(int **)param_7;
    if (piVar7[1] == 0) {
      param_7[0] = 0;
      param_7[1] = 0;
      local_c = (int *)0x0;
    }
    uVar4 = piVar7[2] & 0x3fff;
    if (uVar4 < local_14) {
      if (local_c._2_2_ != 0) {
        if ((param_1 & 8) != 0) goto LAB_1340_33bd;
        puVar10 = (undefined2 *)0x1138;
        FUN_1138_005a((int)(int *)local_c,local_c._2_2_);
      }
      param_7[0] = 0;
      param_7[1] = 0;
      local_c = (int *)0x0;
    }
    else if (local_14 < uVar4) {
      local_14 = uVar4;
    }
    if ((*(long *)(piVar7 + 0x15) != 0) && (*(long *)(piVar7 + 0x15) != *(long *)&DAT_1628_274a)) {
      puVar10 = (undefined2 *)0x10b0;
      FUN_10b0_0b1e(*(long **)(piVar7 + 0x15));
    }
    *(undefined4 *)(piVar7 + 0x15) = *(undefined4 *)&DAT_1628_274a;
    piVar7[2] = local_14 | 0x8000;
    (piVar7 + 0xb)[0] = 0x48;
    (piVar7 + 0xb)[1] = 0;
    piVar7[0xd] = 0x48;
    piVar7[0xe] = 0;
    (piVar7 + 0x13)[0] = 0;
    (piVar7 + 0x13)[1] = 0;
    (piVar7 + 0x17)[0] = 0;
    (piVar7 + 0x17)[1] = 0;
    if (local_c == (int *)0x0) {
      puVar10 = (undefined2 *)0x1138;
      local_c = FUN_1138_03fc((ulong)local_14 * (ulong)param_5);
      iVar6 = (int)((ulong)local_c >> 0x10);
      *param_7 = (int)(int *)local_c;
      piVar7[1] = iVar6;
      if (iVar6 == 0 && (int *)local_c == (int *)0x0) goto LAB_1340_33bd;
    }
    if (param_11 == 0) {
      local_16 = param_3 * param_4;
      param_10 = CONCAT22(param_10._2_2_,(int)param_10 + param_4 * param_5);
    }
    if (param_5 != 0) {
      local_e = param_5;
      do {
        uVar4 = local_e;
        uVar1 = param_10;
        if (local_e < param_3) {
          local_16 = param_4 * local_e;
          param_3 = local_e;
        }
        if (param_11 == 0) {
          iVar6 = (int)param_10 - local_16;
          param_10 = CONCAT22(param_10._2_2_,iVar6);
          puVar11 = (undefined2 *)0x1008;
          local_8 = param_3;
          FUN_1008_05b0(param_8,(undefined2 *)
                                CONCAT13((char)((ulong)uVar1 >> 0x18),
                                         CONCAT12((char)((ulong)uVar1 >> 0x10),iVar6)),local_16);
        }
        else {
          local_6 = (undefined2 *)((ulong)local_6 & 0xffff);
          if (*(int *)&DAT_1628_0f72 != 0) {
            uVar13 = SUB21(puVar10,0);
            puVar10 = (undefined2 *)0x1778;
            uVar5 = GETDC(uVar13,0);
            local_6 = (undefined2 *)((ulong)uVar5 << 0x10);
          }
          local_6._0_2_ = (undefined2 *)local_6._2_2_;
          if (local_6._2_2_ == 0) {
            local_6._0_2_ = (undefined2 *)*(int *)&DAT_1628_0f82;
          }
          puVar11 = (undefined2 *)0x1778;
          local_8 = GETDIBITS(puVar10,(param_1 & 0x10) != 0,param_9,param_8,param_3,uVar4 - param_3,
                              (char)param_11);
          if (local_6._2_2_ != 0) {
            puVar11 = (undefined2 *)0x1778;
            RELEASEDC(0x1778,local_6._2_2_);
          }
        }
        local_6 = (undefined2 *)
                  CONCAT22((int)((ulong)param_8 >> 0x10),
                           (undefined2 *)((local_8 - 1) * param_4 + (int)(undefined2 *)param_8));
        uVar4 = local_8;
        while (uVar4 != 0) {
          *(undefined4 *)&DAT_1628_2752 = local_c;
          *(undefined4 *)&DAT_1628_274e = local_6;
          local_c = (int *)CONCAT22(local_c._2_2_,(int *)((int)(int *)local_c + local_14));
          local_6 = (undefined2 *)
                    CONCAT22(local_6._2_2_,(undefined2 *)((int)(undefined2 *)local_6 - param_4));
          (*(code *)local_12)(puVar11);
          uVar4 = uVar4 - 1;
        }
        local_e = local_e - param_3;
        puVar10 = puVar11;
      } while (local_e != 0);
    }
    local_6 = (undefined2 *)0x1;
  }
LAB_1340_33bd:
  return (undefined2 *)local_6;
}


