
/* ==== FUN_10004400 @ 10004400 ==== 
 * signature: undefined __thiscall FUN_10004400(void * this, int * param_1, LONG * param_2)
 * body: 10004400-1000460b
 */

void __thiscall FUN_10004400(void *this,int *param_1,LONG *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar9;
  undefined4 *local_48 [5];
  uint local_34;
  uint local_30;
  int local_2c;
  ushort *local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100046ec;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff9c;
  local_18 = 0;
  FUN_1001f753(local_20);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_100048c0(this,param_1,param_2);
  local_28 = (ushort *)0x0;
  local_24 = 0x8000000;
  local_28 = (ushort *)FUN_10013a4b(0x802);
  local_8 = CONCAT31(local_8._1_3_,2);
  puVar3 = FUN_100042f0(this);
  puVar4 = FUN_100042c0(this);
  local_30 = (int)puVar3 - (int)puVar4;
  uVar9 = 0;
  puVar3 = FUN_100042c0(this);
  (**(code **)(*(int *)this + 0x20))(puVar3,uVar9);
  do {
    uVar7 = local_30;
    local_34 = local_30;
    if (0x7fe < (int)local_30) {
      local_34 = 0x7ff;
    }
    local_24 = local_24 & 0xffff0000;
    iVar5 = (**(code **)(*(int *)this + 0x2c))(local_28 + 1,local_34);
    local_30 = uVar7 - iVar5;
    uVar2 = local_24._2_2_;
    uVar7 = (uint)local_24._2_2_;
    if ((local_34 & 0xffff) <= (uint)local_24._2_2_) {
      uVar7 = local_34 & 0xffff;
    }
    local_24 = CONCAT22(local_24._2_2_,(ushort)uVar7);
    if (uVar7 == 0) {
      local_24 = (uint)local_24._2_2_ << 0x10;
      uVar7 = 0xffffffff;
      puVar8 = local_28 + 1;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        uVar1 = *puVar8;
        puVar8 = (ushort *)((int)puVar8 + 1);
      } while ((char)uVar1 != '\0');
      if ((uint)uVar2 < ~uVar7 - 1) {
        *local_28 = uVar2;
      }
      else {
        local_24 = (uint)uVar2 << 0x10;
        iVar5 = -1;
        puVar8 = local_28 + 1;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          uVar2 = *puVar8;
          puVar8 = (ushort *)((int)puVar8 + 1);
        } while ((char)uVar2 != '\0');
        *local_28 = ~(ushort)iVar5 - 1;
      }
    }
    else {
      *local_28 = (ushort)uVar7;
    }
    local_2c = (**(code **)(*param_1 + 0x78))(0x25,0,local_28,0);
    if (local_2c < 1) {
      puVar6 = (undefined4 *)FUN_10013a4b(0xc);
      iVar5 = local_2c;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_1001f676(puVar6);
        puVar6[2] = iVar5;
        *puVar6 = &PTR_FUN_1002eb98;
        local_8 = CONCAT31((int3)((uint)local_8 >> 8),2);
        local_48[0] = puVar6;
        FUN_10004615();
        return;
      }
      local_48[0] = (undefined4 *)0x0;
      FUN_10013d3b(local_48,&DAT_10034228);
    }
    if (local_30 == 0) {
      FUN_10004e80(param_1);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_100046da();
      FUN_100046c2();
      return;
    }
  } while( true );
}


