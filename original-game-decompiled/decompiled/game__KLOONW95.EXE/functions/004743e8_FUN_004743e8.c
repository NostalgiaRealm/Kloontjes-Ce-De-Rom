
/* ==== FUN_004743e8 @ 004743e8 ==== 
 * signature: int __stdcall FUN_004743e8(uint * param_1, short param_2, int param_3, undefined4 param_4)
 * body: 004743e8-004745a7
 */

int FUN_004743e8(uint *param_1,short param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_38;
  uint local_34;
  int local_30;
  short local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  short local_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  short local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  uint local_1a;
  undefined2 local_16;
  short local_14;
  uint local_12;
  int local_c;
  short local_6;
  
  local_c = FUN_00473f3c((int *)param_1);
  FUN_004fbc7d(param_1,param_2 * 0x2a + local_c);
  local_6 = 0;
  if (0 < param_2) {
    do {
      iVar5 = (int)local_6;
      FUN_00473ef5(param_4,param_3 + iVar5 * 0x2a);
      local_38._0_2_ = FUN_00473c67();
      local_38._2_2_ = FUN_00473c67();
      if ((-1 < local_38._2_2_) && (local_38._2_2_ < 0x13)) {
        local_38._2_2_ = *(short *)(&DAT_00529112 + local_38._2_2_ * 2) + -1;
      }
      local_34 = FUN_00473c8d();
      uVar1 = FUN_00473c8d();
      local_2c = FUN_00473c67();
      uVar2 = FUN_00473c8d();
      uStack_2a = (undefined2)uVar2;
      uStack_28 = (undefined2)(uVar2 >> 0x10);
      local_26 = FUN_00473c67();
      uVar2 = FUN_00473c8d();
      uStack_24 = (undefined2)uVar2;
      uStack_22 = (undefined2)(uVar2 >> 0x10);
      local_20 = FUN_00473c67();
      uVar2 = FUN_00473c8d();
      uStack_1e = (undefined2)uVar2;
      uStack_1c = (undefined2)(uVar2 >> 0x10);
      local_1a = FUN_00473c8d();
      local_16 = FUN_00473c67();
      local_14 = FUN_00473c67();
      local_12 = FUN_00473c8d();
      FUN_00473ef5(param_4,uVar1);
      local_30 = *(int *)(*param_1 + 8);
      FUN_00474232(param_1,local_34,param_4);
      FUN_00474275((int *)param_1,local_30,local_34,6);
      FUN_00473ef5(param_4,CONCAT22(uStack_28,uStack_2a));
      iVar3 = FUN_00473f48(param_1,local_2c);
      uStack_2a = (undefined2)iVar3;
      uStack_28 = (undefined2)((uint)iVar3 >> 0x10);
      FUN_00473ef5(param_4,CONCAT22(uStack_22,uStack_24));
      iVar3 = FUN_00473f48(param_1,local_26);
      uStack_24 = (undefined2)iVar3;
      uStack_22 = (undefined2)((uint)iVar3 >> 0x10);
      FUN_00473ef5(param_4,CONCAT22(uStack_1c,uStack_1e));
      iVar3 = FUN_00473f48(param_1,local_20);
      uStack_1e = (undefined2)iVar3;
      uStack_1c = (undefined2)((uint)iVar3 >> 0x10);
      FUN_00473ef5(param_4,local_12);
      local_12 = *(undefined4 *)(*param_1 + 8);
      FUN_00474232(param_1,(int)local_14,param_4);
      puVar4 = &local_38;
      puVar6 = (undefined4 *)(local_c + *param_1 + iVar5 * 0x2a);
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
      local_6 = local_6 + 1;
    } while (local_6 < param_2);
  }
  return local_c;
}


