
/* ==== FUN_15e8_dfac @ 15e8:dfac ==== 
 * signature: long __stdcall16far FUN_15e8_dfac(undefined4 param_1, long param_2, int param_3, int * param_4)
 * body: 15e8:dfac-15e8:e1f7
 */

long __stdcall16far FUN_15e8_dfac(undefined4 param_1,long param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  int *piVar9;
  undefined2 local_38;
  int local_36;
  ulong local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_2a;
  int local_26;
  undefined4 local_24;
  int local_20;
  undefined4 local_1e;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  undefined4 local_12;
  long local_e;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  piVar9 = param_4;
  local_e = FUN_15e8_d92c((undefined4 *)param_4);
  FUN_1188_00c2(local_e + (ulong)(uint)(param_3 * 0x2a),(undefined4 *)(int *)piVar9,
                (int)((ulong)piVar9 >> 0x10));
  local_a = 0;
  if (0 < param_3) {
    local_6 = 0;
    local_8 = param_3;
    do {
      FUN_15e8_d53c(1,0,local_6 + param_2);
      local_38 = FUN_15e8_d5ae();
      local_4 = FUN_15e8_d5ae();
      if ((-1 < local_4) && (local_4 < 0x13)) {
        local_4 = *(int *)(local_4 * 2 + -0x4bfe) + -1;
      }
      local_36 = local_4;
      local_34 = FUN_15e8_d5d2();
      uVar7 = FUN_15e8_d5d2();
      local_30._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
      local_30._0_2_ = (undefined2)uVar7;
      local_2c = FUN_15e8_d5ae();
      uVar7 = FUN_15e8_d5d2();
      local_2a._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
      local_2a._0_2_ = (undefined2)uVar7;
      local_26 = FUN_15e8_d5ae();
      uVar7 = FUN_15e8_d5d2();
      local_24._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
      local_24._0_2_ = (undefined2)uVar7;
      local_20 = FUN_15e8_d5ae();
      uVar7 = FUN_15e8_d5d2();
      local_1e._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
      local_1e._0_2_ = (undefined2)uVar7;
      uVar7 = FUN_15e8_d5d2();
      local_18 = (undefined2)((ulong)uVar7 >> 0x10);
      local_1a = (undefined2)uVar7;
      local_16 = FUN_15e8_d5ae();
      local_14 = FUN_15e8_d5ae();
      uVar7 = FUN_15e8_d5d2();
      local_12._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
      local_12._0_2_ = (undefined2)uVar7;
      FUN_15e8_d53c(1,0,CONCAT22(local_30._2_2_,(undefined2)local_30));
      local_30 = *(undefined4 *)((int)*(undefined4 *)param_4 + 8);
      uVar6 = (undefined2)param_1;
      uVar8 = (undefined2)((ulong)param_1 >> 0x10);
      FUN_15e8_dd54(uVar6,uVar8,local_34,(undefined4 *)(int *)param_4,param_4._2_2_);
      FUN_15e8_ddc8(6,local_34,(int)local_30,(int)((ulong)local_30 >> 0x10),param_4);
      FUN_15e8_d53c(1,0,CONCAT22(local_2a._2_2_,(undefined2)local_2a));
      local_2a = FUN_15e8_d942(uVar6,uVar8,local_2c,param_4);
      FUN_15e8_d53c(1,0,CONCAT22(local_24._2_2_,(undefined2)local_24));
      local_24 = FUN_15e8_d942(uVar6,uVar8,local_26,param_4);
      FUN_15e8_d53c(1,0,CONCAT22(local_1e._2_2_,(undefined2)local_1e));
      local_1e = FUN_15e8_d942(uVar6,uVar8,local_20,param_4);
      FUN_15e8_d53c(1,0,CONCAT22(local_12._2_2_,(undefined2)local_12));
      local_12 = *(undefined4 *)((int)*(undefined4 *)param_4 + 8);
      FUN_15e8_dd54(uVar6,uVar8,(long)local_14,(undefined4 *)(int *)param_4,param_4._2_2_);
      uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
      puVar5 = (undefined4 *)((int)*(undefined4 *)param_4 + (int)local_e + local_6);
      puVar4 = (undefined4 *)&local_38;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
      local_6 = local_6 + 0x2a;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return local_e;
}


