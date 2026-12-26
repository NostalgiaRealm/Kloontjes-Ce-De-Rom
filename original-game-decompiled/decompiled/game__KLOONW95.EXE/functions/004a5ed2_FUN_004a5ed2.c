
/* ==== FUN_004a5ed2 @ 004a5ed2 ==== 
 * signature: short __stdcall FUN_004a5ed2(uint * param_1, char * param_2, char * param_3, short param_4, undefined2 param_5, short param_6)
 * body: 004a5ed2-004a6445
 */

short FUN_004a5ed2(uint *param_1,char *param_2,char *param_3,short param_4,undefined2 param_5,
                  short param_6)

{
  short sVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  byte *pbVar6;
  undefined4 unaff_ESI;
  undefined4 uVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 local_50;
  byte local_4c;
  byte local_4b;
  short local_4a;
  undefined4 local_48;
  undefined4 local_44;
  short local_40;
  byte local_3e;
  byte local_3d;
  undefined1 local_3c [6];
  undefined4 local_36;
  char local_32;
  char local_31;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28;
  char local_27;
  short local_26;
  byte bStack_24;
  byte bStack_23;
  undefined4 local_22;
  undefined4 local_1e;
  byte local_1a;
  byte local_19;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  short local_6;
  
  local_6 = 0;
  uVar7 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_5);
  sVar1 = local_6;
  switch(param_5) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_004a5c5b((undefined4 *)param_2,param_3,uVar7,param_6);
    sVar1 = FUN_0043a125(param_1,param_2,param_3,*(undefined4 *)param_2,0,(int)param_4);
    if (sVar1 == 0) {
      sVar1 = 1;
      local_10 = DAT_00531a3e;
      do {
        sVar5 = FUN_0043a125(param_1,param_2 + sVar1 * 0x18,param_3 + sVar1 * 0x18,local_10,sVar1,
                             (int)param_4);
        if (sVar5 != 0) {
          return sVar5;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 6);
      pbVar6 = (byte *)(param_2 + 0x90);
      _local_26 = CONCAT22(_bStack_24,6);
      local_c = param_3 + 0x90;
      do {
        pbVar9 = pbVar6;
        puVar10 = &local_50;
        for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar10 = *(undefined4 *)pbVar9;
          pbVar9 = pbVar9 + 4;
          puVar10 = puVar10 + 1;
        }
        _memset(pbVar6,0,0x18);
        *pbVar6 = local_50._1_1_;
        if ((1 << (local_50._1_1_ & 0x1f) & 0x30f82U) != 0) {
          *pbVar6 = 0x10;
        }
        pbVar6[1] = local_4b;
        if (local_4a != 0) {
          pbVar6[4] = 1;
          pbVar6[5] = 0;
          *(short *)(pbVar6 + 6) = local_4a;
        }
        if (local_40 == 0) {
          local_10 = DAT_00531a3e;
        }
        else {
          local_10 = CONCAT22(local_40,1);
        }
        pbVar6[2] = local_50._2_1_;
        pbVar6[3] = local_50._3_1_;
        *(undefined4 *)(pbVar6 + 0xc) = local_48;
        *(undefined4 *)(pbVar6 + 0x10) = local_44;
        pbVar6[0x14] = local_3e;
        pbVar6[0x15] = local_3d;
        pbVar6[0x16] = local_4c;
        pbVar6[8] = 0;
        pbVar6[9] = 0;
        pbVar6[10] = 0;
        pbVar6[0xb] = 0;
        sVar1 = FUN_0043a125(param_1,(char *)pbVar6,local_c,local_10,(short)_local_26,(int)param_4);
        if (sVar1 != 0) {
          return sVar1;
        }
        local_c = local_c + 0x18;
        sVar5 = local_26 + 1;
        _local_26 = CONCAT22(_bStack_24,sVar5);
        pbVar6 = pbVar6 + 0x18;
        local_6 = 0;
        sVar1 = 0;
      } while (sVar5 < 0x7e);
    }
    break;
  case 5:
    uVar4 = FUN_004f9100((int)param_2);
    *(uint *)(param_2 + 0xc) = uVar4;
    param_2[0x15] = param_2[0xf];
    goto LAB_004a6320;
  case 6:
LAB_004a6320:
    FUN_004a5dd8((undefined4 *)param_2,param_3,uVar7,param_6);
    sVar1 = FUN_0043a125(param_1,param_2,param_3,*(undefined4 *)param_2,0,(int)param_4);
    if (sVar1 == 0) {
      sVar1 = 1;
      local_10 = DAT_00531a3e;
      do {
        sVar5 = FUN_0043a125(param_1,param_2 + sVar1 * 0x18,param_3 + sVar1 * 0x18,local_10,sVar1,
                             (int)param_4);
        if (sVar5 != 0) {
          return sVar5;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 6);
      pbVar6 = (byte *)(param_2 + 0x90);
      _local_26 = CONCAT22(_bStack_24,6);
      local_c = param_3 + 0x90;
      do {
        pbVar9 = pbVar6;
        pbVar11 = &bStack_24;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar9;
          pbVar9 = pbVar9 + 4;
          pbVar11 = pbVar11 + 4;
        }
        if ((1 << (bStack_24 & 0x1f) & 0x30f82U) != 0) {
          _local_26 = CONCAT12(0x10,local_26);
        }
        *pbVar6 = bStack_24;
        pbVar6[1] = bStack_23;
        pbVar6[2] = local_1a;
        pbVar6[3] = local_19;
        *(undefined4 *)(pbVar6 + 4) = local_22;
        pbVar6[8] = 0;
        pbVar6[9] = 0;
        pbVar6[10] = 0;
        pbVar6[0xb] = 0;
        *(undefined4 *)(pbVar6 + 0xc) = local_18;
        *(undefined4 *)(pbVar6 + 0x10) = local_14;
        pbVar6[0x14] = (byte)local_10;
        pbVar6[0x15] = local_10._1_1_;
        pbVar6[0x16] = local_10._2_1_;
        sVar1 = FUN_0043a125(param_1,(char *)pbVar6,local_c,local_1e,(short)_local_26,(int)param_4);
        if (sVar1 != 0) {
          return sVar1;
        }
        local_c = local_c + 0x18;
        sVar5 = local_26 + 1;
        _local_26 = CONCAT22(_bStack_24,sVar5);
        pbVar6 = pbVar6 + 0x18;
        local_6 = 0;
        sVar1 = 0;
      } while (sVar5 < 0x7e);
    }
    break;
  case 7:
    FUN_004a5dd8((undefined4 *)param_2,param_3,uVar7,param_6);
    sVar1 = FUN_0043a125(param_1,param_2,param_3,*(undefined4 *)param_2,0,(int)param_4);
    if (sVar1 == 0) {
      sVar1 = 1;
      local_10 = DAT_00531a3e;
      do {
        sVar5 = FUN_0043a125(param_1,param_2 + sVar1 * 0x18,param_3 + sVar1 * 0x18,local_10,sVar1,
                             (int)param_4);
        if (sVar5 != 0) {
          return sVar5;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 6);
      pbVar6 = (byte *)(param_2 + 0x90);
      _local_26 = CONCAT22(_bStack_24,6);
      local_c = param_3 + 0x90;
      do {
        pbVar9 = pbVar6;
        pbVar11 = &bStack_24;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar9;
          pbVar9 = pbVar9 + 4;
          pbVar11 = pbVar11 + 4;
        }
        *pbVar6 = bStack_24;
        pbVar6[1] = bStack_23;
        pbVar6[2] = local_1a;
        pbVar6[3] = local_19;
        *(undefined4 *)(pbVar6 + 4) = local_22;
        pbVar6[8] = 0;
        pbVar6[9] = 0;
        pbVar6[10] = 0;
        pbVar6[0xb] = 0;
        *(undefined4 *)(pbVar6 + 0xc) = local_18;
        *(undefined4 *)(pbVar6 + 0x10) = local_14;
        pbVar6[0x14] = (byte)local_10;
        pbVar6[0x15] = local_10._1_1_;
        pbVar6[0x16] = local_10._2_1_;
        sVar1 = FUN_0043a125(param_1,(char *)pbVar6,local_c,local_1e,(short)_local_26,(int)param_4);
        if (sVar1 != 0) {
          return sVar1;
        }
        local_c = local_c + 0x18;
        sVar5 = local_26 + 1;
        _local_26 = CONCAT22(_bStack_24,sVar5);
        pbVar6 = pbVar6 + 0x18;
        local_6 = 0;
        sVar1 = 0;
      } while (sVar5 < 0x7e);
    }
    break;
  case 8:
    sVar1 = -0x32;
    break;
  case 9:
    iVar3 = FUN_004591d8((int *)param_1);
    if (('\0' < param_2[0x7c]) &&
       ((*(int *)(param_2 + 0x88) < 3 || (iVar3 + -2 < *(int *)(param_2 + 0x88))))) {
      *(short *)(param_2 + 0x7a) = *(short *)(param_2 + 0x7a) + -1;
      local_10 = DAT_00531a3e;
      sVar1 = FUN_0043a125(param_1,param_2 + 0x78,param_3 + 0x78,DAT_00531a3e,5,(int)param_4);
      if (sVar1 != 0) {
        return sVar1;
      }
    }
    pcVar8 = param_2 + 0x18;
    puVar10 = (undefined4 *)local_3c;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)(param_2 + 0x1c) = local_3c._0_2_;
    *(undefined4 *)(param_2 + 0x18) = local_3c._2_4_;
    param_2[0x1e] = (char)local_36;
    param_2[0x1f] = local_36._1_1_;
    local_6 = FUN_0043a125(param_1,param_2,param_3,*(undefined4 *)param_2,0,(int)param_4);
    sVar1 = local_6;
    if (local_6 == 0) {
      sVar5 = 6;
      do {
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        pcVar2 = param_2 + iVar3 * 0x18;
        pcVar8 = pcVar2;
        puVar10 = (undefined4 *)local_3c;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          puVar10 = puVar10 + 1;
        }
        *pcVar2 = local_3c[0];
        pcVar2[1] = local_3c[1];
        pcVar2[2] = local_32;
        pcVar2[3] = local_31;
        *(undefined4 *)(pcVar2 + 4) = local_3c._2_4_;
        *(undefined4 *)(pcVar2 + 8) = local_36;
        *(undefined4 *)(pcVar2 + 0xc) = local_30;
        *(undefined4 *)(pcVar2 + 0x10) = local_2c;
        pcVar2[0x14] = local_28;
        pcVar2[0x15] = local_27;
        pcVar2[0x16] = (char)local_26;
        sVar1 = local_6;
      } while (sVar5 < 0x7e);
    }
    break;
  case 10:
    iVar3 = FUN_004591d8((int *)param_1);
    if (('\0' < param_2[0x7c]) &&
       ((*(int *)(param_2 + 0x88) < 3 || (iVar3 + -2 < *(int *)(param_2 + 0x88))))) {
      *(short *)(param_2 + 0x7a) = *(short *)(param_2 + 0x7a) + -1;
      local_10 = DAT_00531a3e;
      local_6 = FUN_0043a125(param_1,param_2 + 0x78,param_3 + 0x78,DAT_00531a3e,5,(int)param_4);
    }
    sVar1 = local_6;
    if (((local_6 == 0) && (iVar3 = *(int *)(param_2 + 4), iVar3 != 0)) &&
       (uVar4 = FUN_004e787a((int *)param_1,iVar3), sVar1 = local_6, uVar4 == 0)) {
      sVar1 = FUN_004e7b70(param_1,iVar3,*(undefined4 *)param_2);
    }
  }
  return sVar1;
}


