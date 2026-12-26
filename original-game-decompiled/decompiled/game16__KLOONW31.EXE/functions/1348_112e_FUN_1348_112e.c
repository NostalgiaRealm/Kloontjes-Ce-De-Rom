
/* ==== FUN_1348_112e @ 1348:112e ==== 
 * signature: undefined __stdcall16far FUN_1348_112e(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6, undefined4 * param_7, undefined4 * param_8, undefined4 * param_9)
 * body: 1348:112e-1348:11b4;1348:11b6-1348:1276;1348:1278-1348:12b0;1348:12b2-1348:1540;1348:1542-1348:1566
 */

void __stdcall16far
FUN_1348_112e(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6,undefined4 *param_7,undefined4 *param_8,
             undefined4 *param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  int iVar13;
  undefined4 uVar12;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  uint local_24;
  uint local_22;
  int local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int iStack_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_28 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  if ((*(byte *)((int)(undefined4 *)param_9 + 5) & 0xc0) == 0xc0) {
    local_2c = (undefined4 *)*param_9;
    param_9 = (undefined4 *)*local_2c;
  }
  if ((*(byte *)((int)(undefined4 *)param_7 + 5) & 0xc0) == 0xc0) {
    local_28 = (undefined4 *)*param_7;
    param_7 = (undefined4 *)*local_28;
  }
  uVar7 = (undefined2)((ulong)param_9 >> 0x10);
  puVar4 = (undefined4 *)param_9;
  if (*(int *)((int)puVar4 + 10) <= *(int *)((int)puVar4 + 6)) {
    return;
  }
  local_1c = (uint)(*(int *)((int)puVar4 + 2) == 0);
  uVar7 = (undefined2)((ulong)param_7 >> 0x10);
  puVar4 = (undefined4 *)param_7;
  local_18 = (uint)(*(int *)((int)puVar4 + 2) == 0);
  local_34 = *param_5;
  local_30 = param_5[1];
  local_3c = *param_1;
  local_38 = param_1[1];
  uVar10 = (undefined1)unaff_SS;
  uVar11 = (undefined1)((uint)unaff_SS >> 8);
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    if (local_1c != 0) {
      unaff_CS = 0x1360;
      FUN_1360_046a((undefined2 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_34)));
    }
    if (local_18 != 0) {
      unaff_CS = 0x1360;
      FUN_1360_046a((undefined2 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_3c)));
    }
  }
  local_44 = *param_3;
  local_40 = param_3[1];
  local_4 = (int)local_30 - (int)local_34;
  iStack_e = (int)local_38 - (int)local_3c;
  local_a = local_38._2_2_ - local_3c._2_2_;
  local_6 = local_30._2_2_ - local_34._2_2_;
  if (local_6 < 1) {
    return;
  }
  if (local_4 < 1) {
    return;
  }
  if (local_a < 1) {
    return;
  }
  if (iStack_e < 1) {
    return;
  }
  if (local_1c == 0) {
    local_1a = FUN_1140_0574(0,(int *)CONCAT22(unaff_SS,&local_34),param_9,7);
    local_10 = CREATECOMPATIBLEDC(0x40,(char)*(undefined2 *)&DAT_1628_0f82);
    unaff_CS = 0x1060;
    local_20 = FUN_1060_0864(local_1a,local_10);
  }
  else {
    local_10 = *(int *)&DAT_1628_0f82;
  }
  if (local_18 == 0) {
    local_16 = FUN_1140_0574(0,(int *)CONCAT22(unaff_SS,&local_3c),param_7,7);
    iVar6 = CREATECOMPATIBLEDC((undefined2 *)&DAT_1628_1140,(char)*(undefined2 *)&DAT_1628_0f82);
    unaff_CS = 0x1060;
    local_1e = FUN_1060_0864(local_16,iVar6);
  }
  else {
    iVar6 = *(int *)&DAT_1628_0f82;
  }
  local_22 = (int)local_3c - (int)local_34;
  local_24 = local_3c._2_2_ - local_34._2_2_;
  if (local_18 != 0) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1628_0f7e;
    if (*(int *)(iVar5 + 0x136) != 0) {
      local_24 = local_24 - *(int *)(iVar5 + 0x138);
      local_22 = local_22 - *(int *)(iVar5 + 0x13a);
      uVar8 = unaff_CS;
      goto LAB_1348_1326;
    }
  }
  uVar8 = 0x1778;
  CLIENTTOSCREEN(unaff_CS,&local_24,unaff_SS);
LAB_1348_1326:
  uVar9 = (undefined1)iVar6;
  if ((*(int *)0xd98 == 0) || (*(int *)&DAT_1628_0f8a != 0x18)) {
    uVar2 = local_22 & 0xff;
    uVar1 = local_24;
  }
  else {
    uVar2 = -local_22;
    uVar1 = -local_24;
  }
  SETBRUSHORG(uVar8,uVar2 & 7,uVar1 & 7);
  local_4c = local_34;
  local_48 = local_30;
  local_54 = local_3c;
  local_50 = local_38;
  local_5c = local_44;
  local_58 = local_40;
  local_12 = iVar6;
  if ((int)local_44 < (int)local_40) {
    local_14 = (int)local_44;
    do {
      iVar5 = local_12;
      iVar6 = (int)local_4c + 8;
      if ((int)local_30 < (int)local_4c + 8) {
        iVar6 = (int)local_30;
      }
      local_48 = CONCAT22(local_48._2_2_,iVar6);
      iStack_e = (int)local_54 + 8;
      if ((int)local_38 < (int)local_54 + 8) {
        iStack_e = (int)local_38;
      }
      local_50 = CONCAT22(local_50._2_2_,iStack_e);
      iStack_e = iStack_e - (int)local_54;
      iVar6 = (int)local_5c + 8;
      if ((int)local_40 < (int)local_5c + 8) {
        iVar6 = (int)local_40;
      }
      local_58 = CONCAT22(local_58._2_2_,iVar6);
      local_4c._2_2_ = local_34._2_2_;
      local_54 = CONCAT22(local_3c._2_2_,(int)local_54);
      local_5c = CONCAT22(local_44._2_2_,(int)local_5c);
      local_c = local_44._2_2_;
      if (local_44._2_2_ < local_40._2_2_) {
        do {
          iVar6 = local_4c._2_2_ + 8;
          if (local_30._2_2_ < local_4c._2_2_ + 8) {
            iVar6 = local_30._2_2_;
          }
          local_48 = CONCAT22(iVar6,(undefined2)local_48);
          iVar6 = local_54._2_2_ + 8;
          if (local_38._2_2_ < local_54._2_2_ + 8) {
            iVar6 = local_38._2_2_;
          }
          local_50 = CONCAT22(iVar6,(undefined2)local_50);
          iVar6 = iVar6 - local_54._2_2_;
          iVar13 = local_5c._2_2_ + 8;
          if (local_40._2_2_ < local_5c._2_2_ + 8) {
            iVar13 = local_40._2_2_;
          }
          local_58 = CONCAT22(iVar13,(undefined2)local_58);
          local_64 = local_5c;
          local_60 = local_58;
          iVar3 = FUN_1140_0574(1,(int *)CONCAT13(uVar11,CONCAT12(uVar10,&local_64)),param_8,7);
          local_8 = iVar3;
          local_4 = CREATEPATTERNBRUSH();
          iVar13 = local_4;
          UNREALIZEOBJECT(0x1778,local_4,iVar3);
          local_6 = FUN_1060_0864(local_4,iVar5);
          uVar12 = CONCAT22(iVar13,iVar5);
          BITBLT(0x1060,0xac0744,(int)local_4c,local_4c._2_2_,local_10,iStack_e,iVar6,(char)local_54
                 ,(char)((ulong)local_54 >> 0x10));
          FUN_1060_0864(local_6,iVar5);
          DELETEOBJECT(0x60,(char)local_4,uVar12);
          uVar9 = (undefined1)local_8;
          DELETEOBJECT(0x1778,uVar9);
          local_4c._2_2_ = local_48._2_2_;
          local_4c._2_2_ = local_48._2_2_;
          local_54 = CONCAT22(local_50._2_2_,(int)local_54);
          local_5c = CONCAT22(local_58._2_2_,(int)local_5c);
          local_c = local_c + 8;
        } while (local_c < local_40._2_2_);
      }
      local_4c = CONCAT22(local_4c._2_2_,(undefined2)local_48);
      local_54 = CONCAT22(local_54._2_2_,(undefined2)local_50);
      local_5c = CONCAT22(local_5c._2_2_,(undefined2)local_58);
      local_14 = local_14 + 8;
    } while (local_14 < (int)local_40);
  }
  if (local_1c == 0) {
    FUN_1060_0864(local_20,local_10);
    DELETEOBJECT(0x1060,local_1a,uVar9);
    DELETEDC(0x1778,local_10);
  }
  if (local_18 == 0) {
    uVar8 = 0x1060;
    FUN_1060_0864(local_1e,local_12);
    if (((*(int *)(puVar4 + 1) < 0) && (*(int *)((int)puVar4 + 0xe) == -0x4000)) &&
       (*(int *)(puVar4 + 0xe) == 0)) {
      *(int *)(puVar4 + 0xe) = local_16;
      *(undefined2 *)((int)puVar4 + 0x36) = *(undefined2 *)&DAT_1628_0da2;
    }
    else {
      uVar8 = 0x1778;
      DELETEOBJECT(0x1060,local_16);
    }
    DELETEDC(uVar8,local_12);
  }
  return;
}


