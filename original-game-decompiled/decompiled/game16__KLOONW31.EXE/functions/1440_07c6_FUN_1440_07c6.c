
/* ==== FUN_1440_07c6 @ 1440:07c6 ==== 
 * signature: int __stdcall16far FUN_1440_07c6(int * param_1)
 * body: 1440:07c6-1440:0804;1440:0806-1440:0818;1440:081a-1440:0a28;1440:0a2a-1440:0a31
 */

int __stdcall16far FUN_1440_07c6(int *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined1 uVar3;
  bool bVar4;
  uint uVar5;
  int extraout_var;
  ulong uVar6;
  undefined2 in_DX;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int *piVar9;
  undefined2 uVar10;
  undefined4 local_32;
  undefined4 local_2a;
  undefined4 local_26;
  int local_22;
  undefined2 local_20;
  undefined4 local_1e;
  int local_1a;
  undefined2 uStack_18;
  undefined4 local_16;
  uint local_12;
  char local_10;
  undefined1 local_f;
  char local_e;
  char local_d;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  char local_3;
  
  local_4 = 1;
  local_12 = 0;
  local_8._0_2_ = FUN_1010_0052(*(undefined4 *)((int)*(undefined4 *)param_1 + 2));
  uVar8 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar7 = (int)*(undefined4 *)param_1;
  local_c._0_2_ = CONCAT11(*(int *)(iVar7 + 0x54) == 0 && *(int *)(iVar7 + 0x52) == 0,(char)local_c)
  ;
  bVar4 = *(int *)(iVar7 + 0x3c) != 0;
  bVar2 = *(int *)(iVar7 + 0x3a) != 0;
  local_3 = bVar4 || bVar2;
  local_8._2_2_ = in_DX;
  if (bVar4 || bVar2) {
    uVar3 = FUN_1008_7286();
    local_c = CONCAT31(local_c._1_3_,uVar3);
  }
  local_32 = (ulong *)CONCAT22(local_8._2_2_,(ulong *)((int)local_8 + 0x20));
  local_4 = FUN_1050_1830(6,*(ulong *)((int)local_8 + 0x20));
  local_d = '\x01';
  piVar9 = (int *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = FUN_15d8_5194((undefined4 *)piVar9,uVar10);
  local_e = 0 < iVar7;
  uVar8 = FUN_15c0_2146((undefined4 *)piVar9,uVar10);
  local_c = CONCAT13((char)uVar8,(undefined3)local_c);
  if (local_3 != '\0') {
    FUN_1008_7224();
  }
  bVar4 = FUN_1050_1830(4,*local_32);
  local_c._0_3_ = CONCAT12(bVar4,(undefined2)local_c);
  local_10 = '\0';
  local_2a = *(undefined4 *)(*param_1 + 0x26);
  local_26 = *(undefined4 *)(*param_1 + 0x2a);
  uVar5 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_2a));
  if ((char)uVar5 == '\0') {
    if (*(char *)((int)*(undefined4 *)param_1 + 9) == '\0') goto LAB_1440_08f7;
    iVar7 = FUN_14b0_06d6();
    if (-(iVar7 - (int)local_26) != (uint)local_2a) goto LAB_1440_08f7;
  }
  local_10 = '\x01';
LAB_1440_08f7:
  local_f = FUN_1050_1830(9,*local_32);
  if (((local_c._1_1_ == '\x01') && (local_d == local_3)) && (local_10 == local_f)) {
    if (local_c._3_1_ != local_e) {
      FUN_1440_142e(local_c._3_1_,(undefined4 *)piVar9,uVar10);
    }
    uVar6 = 0;
    if ((local_c._2_1_ != local_12) && (local_3 != '\0')) {
      uVar5 = FUN_1440_13a4((uint)local_c._2_1_,(undefined4 *)piVar9,uVar10);
      uVar6 = (ulong)uVar5;
    }
    uVar6 = CONCAT31((int3)(uVar6 >> 8),(char)local_c);
    if (local_4 != (char)local_c) {
      uVar1 = *(undefined4 *)(*param_1 + 0x26);
      local_8 = *(undefined4 *)(*param_1 + 0x2a);
      local_c = uVar1;
      if (local_4 != '\0') {
        local_c._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
        local_22 = (int)uVar1;
        local_20 = local_c._2_2_;
        _local_1a = CONCAT22(local_c._2_2_,(int)local_8);
        local_1e = local_8;
        local_16 = local_8;
        iVar7 = FUN_14b0_06d6();
        local_16 = CONCAT22(local_16._2_2_,iVar7 + local_1a);
        local_1e = CONCAT22(local_1e._2_2_,iVar7 + local_1a);
        FUN_1440_14b6((int *)CONCAT22(unaff_SS,&local_22),(int *)CONCAT22(unaff_SS,&local_1a),
                      (undefined2 *)
                      CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_c)),
                      (undefined4 *)param_1);
      }
      FUN_1008_732e();
      if (*(char *)((int)*(undefined4 *)param_1 + 6) != '\0') {
        FUN_14b0_0662(1,*(long *)((int)*(undefined4 *)param_1 + 0x3a));
      }
      *(char *)((int)*(undefined4 *)param_1 + 10) = local_4;
      local_c = CONCAT22(local_c._2_2_,(int)local_8);
      iVar7 = FUN_14b0_06d6();
      local_8 = CONCAT22(local_8._2_2_,(int)local_8 + iVar7);
      uVar5 = FUN_1258_0000((undefined4 *)CONCAT22(unaff_SS,&local_c));
      uVar6 = (ulong)uVar5;
    }
    return (int)CONCAT31((int3)(uVar6 >> 8),1);
  }
  return extraout_var << 8;
}


