
/* ==== FUN_1128_0104 @ 1128:0104 ==== 
 * signature: undefined __stdcall16far FUN_1128_0104(undefined4 * param_1, undefined4 * param_2, int * param_3, int param_4, int param_5)
 * body: 1128:0104-1128:01a4;1128:01a6-1128:02b4;1128:02b6-1128:0382;1128:0384-1128:0388;1128:038a-1128:04e9
 */

/* WARNING: Removing unreachable block (ram,0x112802a4) */
/* WARNING: Removing unreachable block (ram,0x11280377) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1128_0104(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  undefined2 unaff_SS;
  long lStackY_5e;
  undefined4 uStackY_5a;
  long lStackY_56;
  long local_40;
  long local_3c;
  undefined2 local_38 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = *param_1;
  uVar3 = ((undefined4 *)param_1)[1];
  uVar4 = *param_2;
  uVar5 = ((undefined4 *)param_2)[1];
  local_1c._2_2_ = (int)((ulong)uVar5 >> 0x10);
  local_20._2_2_ = (int)((ulong)uVar4 >> 0x10);
  local_4 = local_1c._2_2_ - local_20._2_2_;
  local_1c._0_2_ = (int)uVar5;
  local_20._0_2_ = (int)uVar4;
  local_6 = (int)local_1c - (int)local_20;
  local_2c._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_30._2_2_ = (int)((ulong)uVar2 >> 0x10);
  local_8 = local_2c._2_2_ - local_30._2_2_;
  local_2c._0_2_ = (int)uVar3;
  local_30._0_2_ = (int)uVar2;
  local_a = (int)local_2c - (int)local_30;
  if ((DAT_1628_0f82 == DAT_1628_0d42) && ((_DAT_1628_2aac != 0 || (_DAT_1628_2aae != 0)))) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  local_30 = uVar2;
  local_2c = uVar3;
  local_20 = uVar4;
  local_1c = uVar5;
  if (local_10 == 0) {
    piVar10 = (int *)*(undefined4 *)((int)DAT_1628_2b18 + 0x1c);
    local_18 = *(undefined4 *)(*piVar10 + 2);
    local_14 = *(undefined4 *)(*piVar10 + 6);
    if (((param_5 != 0) || (param_4 != 0)) && (*(int *)((int)DAT_1628_0f7e + 10) != 0)) {
      FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&local_18));
    }
  }
  else {
    FUN_1358_0734(1);
    GETCLIPBOX();
    FUN_1080_0d80((undefined2 *)CONCAT22(unaff_SS,&local_18),
                  (undefined2 *)CONCAT22(unaff_SS,local_38));
  }
  if (local_6 < local_a) {
    lStackY_56 = (long)local_a;
    uStackY_5a = (long)(int)local_18;
    lStackY_5e = (long)local_6;
    local_3c = (long)local_6;
    lStackY_56 = (long)(int)((lStackY_5e * uStackY_5a) / lStackY_56);
    local_18 = CONCAT22((int)((ulong)local_18 >> 0x10),(int)((lStackY_56 * local_a) / (long)local_6)
                       );
    lStackY_56 = (long)local_a;
    lVar12 = local_3c * (int)local_14 + (long)local_a;
    iVar13 = (int)lVar12;
    uStackY_5a = CONCAT22((int)((ulong)lVar12 >> 0x10) - (uint)(iVar13 == 0),iVar13 + -1);
    lVar12 = ((uStackY_5a / lStackY_56) * (long)local_a + local_3c + -1) / (long)local_6;
    if (lVar12 < -0x7fff) {
      local_14 = CONCAT22(local_14._2_2_,0x8001);
    }
    else if (lVar12 < 0x8000) {
      local_14 = CONCAT22(local_14._2_2_,(int)lVar12);
    }
    else {
      local_14 = CONCAT22(local_14._2_2_,0x7fff);
    }
  }
  if (local_4 < local_8) {
    lStackY_56 = (long)local_8;
    uStackY_5a = (long)local_18._2_2_;
    lStackY_5e = (long)local_4;
    local_40 = (long)local_4;
    lStackY_56 = (long)(int)((lStackY_5e * uStackY_5a) / lStackY_56);
    local_18 = CONCAT22((int)((lStackY_56 * local_8) / (long)local_4),(int)local_18);
    lStackY_56 = (long)local_8;
    lVar12 = local_40 * local_14._2_2_ + (long)local_8;
    iVar13 = (int)lVar12;
    uStackY_5a = CONCAT22((int)((ulong)lVar12 >> 0x10) - (uint)(iVar13 == 0),iVar13 + -1);
    lVar12 = ((uStackY_5a / lStackY_56) * (long)local_8 + local_40 + -1) / (long)local_4;
    if (lVar12 < -0x7fff) {
      local_14 = CONCAT22(0x8001,(int)local_14);
    }
    else if (lVar12 < 0x8000) {
      local_14 = CONCAT22((int)lVar12,(int)local_14);
    }
    else {
      local_14 = CONCAT22(0x7fff,(int)local_14);
    }
  }
  local_28 = local_30;
  uVar2 = local_28;
  local_24 = local_2c;
  uVar3 = local_24;
  local_28._0_2_ = (int)local_30;
  iVar13 = (int)local_28;
  bVar6 = (int)local_28 < (int)local_18;
  local_28 = uVar2;
  if (bVar6) {
    local_28 = CONCAT22(local_30._2_2_,(int)local_18);
  }
  bVar7 = local_28._2_2_ < local_18._2_2_;
  if (bVar7) {
    local_28 = CONCAT22(local_18._2_2_,(int)local_28);
  }
  local_24._0_2_ = (int)local_2c;
  iVar11 = (int)local_24;
  bVar8 = (int)local_14 < (int)local_24;
  local_24 = uVar3;
  if (bVar8) {
    local_24 = CONCAT22(local_2c._2_2_,(int)local_14);
  }
  bVar9 = local_14._2_2_ < local_24._2_2_;
  if (bVar9) {
    local_24 = CONCAT22(local_14._2_2_,(int)local_24);
  }
  if (bVar9 || (bVar8 || (bVar7 || bVar6))) {
    iVar1 = local_20._2_2_ +
            (int)(((long)(local_28._2_2_ - local_30._2_2_) * (long)local_4) / (long)local_8);
    lStackY_56 = (long)((int)local_28 - iVar13);
    local_20._0_2_ = (int)local_20 + (int)((lStackY_56 * local_6) / (long)local_a);
    local_20 = CONCAT22(iVar1,(int)local_20);
    lStackY_56 = (long)((int)local_24 - iVar11);
    iVar13 = (int)local_1c + (int)((lStackY_56 * local_6) / (long)local_a);
    if ((int)local_20 + local_6 < iVar13) {
      iVar13 = local_6 + (int)local_20;
    }
    local_1c._2_2_ =
         local_1c._2_2_ +
         (int)(((long)(local_24._2_2_ - local_2c._2_2_) * (long)local_4) / (long)local_8);
    if (local_4 + iVar1 < local_1c._2_2_) {
      local_1c._2_2_ = local_4 + iVar1;
    }
    local_1c = CONCAT22(local_1c._2_2_,iVar13);
    local_30 = local_28;
    local_2c = local_24;
  }
  *param_3 = local_10;
  *param_1 = local_30;
  ((undefined4 *)param_1)[1] = local_2c;
  *param_2 = local_20;
  ((undefined4 *)param_2)[1] = local_1c;
  return;
}


