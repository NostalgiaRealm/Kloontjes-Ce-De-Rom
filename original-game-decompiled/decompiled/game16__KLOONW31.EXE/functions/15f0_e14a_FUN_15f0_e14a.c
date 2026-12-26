
/* ==== FUN_15f0_e14a @ 15f0:e14a ==== 
 * signature: undefined __stdcall16far FUN_15f0_e14a(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, long param_4)
 * body: 15f0:e14a-15f0:e266;15f0:e268-15f0:e2e0;15f0:e2e2-15f0:e34f
 */

void __stdcall16far
FUN_15f0_e14a(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,long param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  uint *puVar9;
  undefined4 uVar10;
  ulong *puVar11;
  long local_12;
  long local_e;
  uint local_a [2];
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  iVar2 = *(int *)((int)puVar5 + 6);
  local_12 = (long)iVar2;
  lVar4 = puVar5[2];
  local_e = lVar4;
  FUN_15e8_9cbe((long *)CONCAT22(unaff_SS,&local_12));
  *(undefined2 *)((int)puVar5 + 6) = (undefined2)local_12;
  puVar5[2] = local_e;
  if ((local_12 == 8) && (0x2a < local_e)) {
    uVar3 = *(uint *)(puVar5 + 2);
    local_6._2_2_ = uVar3;
    if (uVar3 == 0x5c) {
      FUN_15f8_e2b8(param_1);
      goto LAB_15f0_e337;
    }
    if ((int)uVar3 < 0x5d) {
      if (uVar3 == 0x5a) {
        FUN_15f0_df80(param_1,param_3,param_4);
        goto LAB_15f0_e337;
      }
      if (uVar3 == 0x5b) {
        *(undefined2 *)param_3 = 1;
        uVar10 = FUN_15f0_e118(*(int *)((int)*param_1 + 0x10));
        *(undefined2 *)((int)puVar5 + 2) = (int)uVar10;
        *(int *)(puVar5 + 1) = (int)((ulong)uVar10 >> 0x10);
        goto LAB_15f0_e337;
      }
    }
    else {
      if (uVar3 == 0x82) {
        puVar1 = (undefined4 *)((int)puVar5 + 6);
        FUN_15f0_e14a(param_1,param_2,(undefined4 *)CONCAT22(uVar7,puVar1),param_4 + -1);
        *param_3 = *puVar1;
        *(undefined2 *)(puVar5 + 1) = *(undefined2 *)((int)puVar5 + 10);
        *(undefined2 *)puVar1 = 0;
        goto LAB_15f0_e337;
      }
      if (0x13 < (int)(uVar3 - 0x82)) {
        if (uVar3 == 0x97 || (int)(uVar3 - 0x96) < 1) {
          FUN_15f0_dff4(uVar3 == 0x97,'\x01',(int *)*(undefined4 *)((int)*param_1 + 0x12),
                        (undefined2 *)puVar5,uVar7,param_4);
          goto LAB_15f0_e337;
        }
        if (uVar3 == 0x98) {
          puVar11 = FUN_15f8_e05a(param_1);
          iVar6 = (int)((ulong)puVar11 >> 0x10);
          *(undefined2 *)((int)puVar5 + 2) = (ulong *)puVar11;
          *(int *)(puVar5 + 1) = iVar6;
          if (iVar6 != 0 || *(int *)((int)puVar5 + 2) != 0) {
            *(undefined2 *)param_3 = 1;
          }
          goto LAB_15f0_e337;
        }
      }
    }
    puVar9 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,local_a),'\0',uVar3,
                           (int *)*(undefined4 *)((int)*param_1 + 0x12));
    iVar6 = (int)((ulong)puVar9 >> 0x10);
    local_6 = (uint *)CONCAT22(local_6._2_2_,iVar6);
    if ((iVar6 != 0 || (uint *)puVar9 != (uint *)0x0) && ((int)((uint *)puVar9)[3] < 0)) {
      local_6 = (uint *)*(long *)((int)*param_1 + 0x1a);
      if (local_6 == (uint *)0x0) {
        local_6 = FUN_15f0_dd24(param_1,*(undefined4 *)((int)*param_1 + 8));
        uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar6 = (int)*param_1;
        *(undefined2 *)(iVar6 + 0x1a) = (uint *)local_6;
        *(undefined2 *)(iVar6 + 0x1c) = (int)((ulong)local_6 >> 0x10);
      }
      FUN_15f0_e7f0((long *)local_6,param_2,param_3,param_4);
      goto LAB_15f0_e337;
    }
  }
  FUN_14f0_013c();
LAB_15f0_e337:
  *(int *)((int)puVar5 + 6) = iVar2;
  puVar5[2] = lVar4;
  return;
}


