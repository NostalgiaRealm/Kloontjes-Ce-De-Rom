
/* ==== FUN_1128_0708 @ 1128:0708 ==== 
 * signature: undefined __stdcall16far FUN_1128_0708(undefined4 * param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4)
 * body: 1128:0708-1128:094d
 */

void __stdcall16far
FUN_1128_0708(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_36;
  int local_34;
  undefined4 local_32;
  int local_2e;
  int local_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined2 local_16;
  uint local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar1 = *param_1;
  uVar2 = ((undefined4 *)param_1)[1];
  uVar3 = *(undefined4 *)((int)param_3 + 6);
  uVar4 = *(undefined4 *)((int)param_3 + 10);
  uVar5 = *param_2;
  uVar6 = ((undefined4 *)param_2)[1];
  uVar7 = *(undefined4 *)((int)param_4 + 6);
  uVar8 = *(undefined4 *)((int)param_4 + 10);
  local_1a._2_2_ = (int)((ulong)uVar2 >> 0x10);
  local_1e._2_2_ = (int)((ulong)uVar1 >> 0x10);
  local_4 = local_1a._2_2_ - local_1e._2_2_;
  local_1a._0_2_ = (int)uVar2;
  local_1e._0_2_ = (int)uVar1;
  local_6 = (int)local_1a - (int)local_1e;
  local_8 = local_1e._2_2_;
  local_a = (int)local_1e;
  local_22._2_2_ = (int)((ulong)uVar6 >> 0x10);
  local_26._2_2_ = (int)((ulong)uVar5 >> 0x10);
  local_c = local_22._2_2_ - local_26._2_2_;
  local_22._0_2_ = (int)uVar6;
  local_26._0_2_ = (int)uVar5;
  local_e = (int)local_22 - (int)local_26;
  local_10 = local_26._2_2_;
  local_12 = (int)local_26;
  if (*(int *)((int)param_4 + 2) != 0) {
    FUN_1128_05d8((undefined2 *)CONCAT22(unaff_SS,&local_16),(uint *)CONCAT22(unaff_SS,&local_14),
                  param_4);
    iVar9 = MULDIV(unaff_CS,local_16,8);
    local_32._2_2_ = (int)((ulong)uVar8 >> 0x10);
    local_34 = (int)((ulong)uVar7 >> 0x10);
    iVar10 = local_32._2_2_ - local_34;
    local_32 = uVar8;
    if (iVar9 < iVar10) {
      local_32._0_2_ = (int)uVar8;
      local_32 = CONCAT22(local_34 + iVar9,(int)local_32);
    }
    if (local_26._2_2_ < local_34) {
      local_26 = CONCAT22(local_34,(int)local_26);
      iVar9 = MULDIV();
      local_1e = CONCAT22(iVar9 + local_8,(int)local_1e);
      uVar5 = local_26;
      uVar1 = local_1e;
    }
    local_1e = uVar1;
    local_26 = uVar5;
    if (local_32._2_2_ < local_22._2_2_) {
      local_22 = CONCAT22(local_32._2_2_,(int)local_22);
      iVar9 = MULDIV(0x1778,local_c,local_4);
      local_1a = CONCAT22(iVar9 + local_8,(int)local_1a);
      uVar6 = local_22;
      uVar2 = local_1a;
    }
    local_1a = uVar2;
    local_22 = uVar6;
    local_36 = (int)uVar7;
    if ((int)local_26 < local_36) {
      local_26 = CONCAT22(local_26._2_2_,local_36);
      iVar9 = MULDIV(0x1778,local_e,local_6);
      local_1e = CONCAT22(local_1e._2_2_,iVar9 + local_a);
    }
    unaff_CS = 0x1778;
    uVar5 = local_26;
    uVar6 = local_22;
    uVar1 = local_1e;
    uVar2 = local_1a;
    if ((int)local_32 < (int)local_22) {
      local_22 = CONCAT22(local_22._2_2_,(int)local_32);
      unaff_CS = 0x1778;
      iVar9 = MULDIV(0x1778,local_e,local_6);
      local_1a = CONCAT22(local_1a._2_2_,iVar9 + local_a);
      uVar6 = local_22;
      uVar2 = local_1a;
    }
  }
  local_1a = uVar2;
  local_1e = uVar1;
  local_22 = uVar6;
  local_26 = uVar5;
  if (*(int *)((int)param_3 + 2) != 0) {
    FUN_1128_05d8((undefined2 *)CONCAT22(unaff_SS,&local_16),(uint *)CONCAT22(unaff_SS,&local_14),
                  param_3);
    iVar9 = MULDIV(unaff_CS,local_16,8);
    local_2a._2_2_ = (int)((ulong)uVar4 >> 0x10);
    local_2c = (int)((ulong)uVar3 >> 0x10);
    iVar10 = local_2a._2_2_ - local_2c;
    local_2a = uVar4;
    if (iVar9 < iVar10) {
      local_2a._0_2_ = (int)uVar4;
      local_2a = CONCAT22(local_2c + iVar9,(int)local_2a);
    }
    if (local_1e._2_2_ < local_2c) {
      local_1e = CONCAT22(local_2c,(int)local_1e);
      iVar9 = MULDIV();
      local_26 = CONCAT22(iVar9 + local_10,(int)local_26);
    }
    if (local_2a._2_2_ < local_1a._2_2_) {
      local_1a = CONCAT22(local_2a._2_2_,(int)local_1a);
      iVar9 = MULDIV(0x1778,local_4,local_c);
      local_22 = CONCAT22(iVar9 + local_10,(int)local_22);
    }
    local_2e = (int)uVar3;
    if ((int)local_1e < local_2e) {
      local_1e = CONCAT22(local_1e._2_2_,local_2e);
      iVar9 = MULDIV(0x1778,local_6,local_e);
      local_26 = CONCAT22(local_26._2_2_,iVar9 + local_12);
    }
    if ((int)local_2a < (int)local_1a) {
      local_1a = CONCAT22(local_1a._2_2_,(int)local_2a);
      iVar9 = MULDIV(0x1778,local_6,local_e);
      local_22 = CONCAT22(local_22._2_2_,iVar9 + local_12);
    }
  }
  *param_1 = local_1e;
  ((undefined4 *)param_1)[1] = local_1a;
  *param_2 = local_26;
  ((undefined4 *)param_2)[1] = local_22;
  return;
}


