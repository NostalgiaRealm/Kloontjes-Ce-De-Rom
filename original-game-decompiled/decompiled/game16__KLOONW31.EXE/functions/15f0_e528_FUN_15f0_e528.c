
/* ==== FUN_15f0_e528 @ 15f0:e528 ==== 
 * signature: undefined __stdcall16far FUN_15f0_e528(long * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4, long param_5)
 * body: 15f0:e528-15f0:e624;15f0:e626-15f0:e67c;15f0:e67e-15f0:e738;15f0:e73a-15f0:e759
 */

void __stdcall16far
FUN_15f0_e528(long *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,long param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  uint local_34;
  long local_30;
  undefined4 local_2c;
  long local_28;
  undefined4 local_24;
  long local_20;
  undefined4 local_1c;
  uint local_18;
  undefined2 *local_16;
  undefined4 *local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_5 < 1) {
    FUN_14f0_013c();
    return;
  }
  local_30 = (long)*(int *)((int)(undefined4 *)param_4 + 6);
  local_2c = ((undefined4 *)param_4)[2];
  local_28 = local_30;
  local_24 = local_2c;
  FUN_15e8_9cbe((long *)CONCAT22(unaff_SS,&local_30));
  *(undefined2 *)((int)(undefined4 *)param_4 + 6) = (undefined2)local_30;
  ((undefined4 *)param_4)[2] = local_2c;
  uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar7 = (int)*param_1;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar7 + 8);
  local_c = *(undefined2 *)(iVar7 + 10);
  iVar7 = *(int *)((int)(undefined4 *)param_4 + 6);
  lVar3 = ((undefined4 *)param_4)[2];
  *(undefined1 *)((int)*puVar1 + 0x26) = 1;
  uVar10 = (undefined2)((ulong)*puVar1 >> 0x10);
  iVar8 = (int)*puVar1;
  local_6 = (int *)*(undefined4 *)(iVar8 + 0x12);
  iVar8 = *(int *)(iVar8 + 0x14);
  if (((iVar7 == 8) && (0x2a < lVar3)) && (iVar8 != 0 || (int *)local_6 != (int *)0x0)) {
    local_34 = (uint)lVar3;
    local_a = FUN_15e8_b068((uint *)0x0,'\0',local_34,(int *)CONCAT22(iVar8,(int *)local_6));
    iVar7 = (int)((ulong)local_a >> 0x10);
    if (iVar7 == 0 && (uint *)local_a == (uint *)0x0) {
      FUN_15f0_e3be((undefined4 *)CONCAT22(local_c,puVar1),param_1,lVar3,param_4,param_5);
      goto LAB_15f0_e741;
    }
    piVar4 = (int *)*(undefined4 *)((int)*puVar1 + 0x16);
    local_10 = ((int *)piVar4)[1];
    iVar8 = *piVar4 + ((uint *)local_a)[2] * 0x16;
    local_12 = (undefined4 *)(iVar8 + 0x14);
    local_18 = *(uint *)(iVar8 + 0x18);
    local_16 = (undefined2 *)*local_12;
    local_6 = (int *)((ulong)CONCAT22(local_18,(int *)local_6) & 0xfffff);
    if ((local_18 & 0xf0) != 0x40) {
      local_e = (int)param_5 - 1;
      if (local_e != (local_18 & 0xf)) goto LAB_15f0_e73c;
      iVar8 = 0;
      if (0 < (int)local_e) {
        puVar9 = (uint *)((undefined4 *)param_4 + 3);
        local_a = (uint *)CONCAT22(iVar7,puVar9);
        do {
          uVar5 = (uint)*(char *)((int)local_12 + iVar8 + 6);
          uVar2 = *puVar9;
          local_6 = (int *)CONCAT22(uVar2,(int *)local_6);
          uVar6 = uVar2;
          if (uVar2 == 8) {
            uVar6 = 4;
          }
          if ((uVar5 != 0) && (uVar6 != uVar5)) {
            local_6 = (int *)CONCAT22(uVar2,uVar5);
            local_20 = (long)*(int *)((int)(undefined4 *)param_4 + iVar8 * 6 + 0xc);
            local_1c = *(undefined4 *)((int)(undefined4 *)param_4 + iVar8 * 6 + 0xe);
            local_c = iVar8;
            FUN_15f0_e4ce();
            goto LAB_15f0_e741;
          }
          puVar9 = puVar9 + 3;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)local_e);
      }
    }
    FUN_15f8_e338(param_1,local_16,(byte)local_18,(int)local_18 >> 0xf,
                  (undefined2 *)
                  CONCAT22(param_4._2_2_,(undefined4 *)((int)(undefined4 *)param_4 + 6)),
                  param_5 + -1);
    *param_4 = *(undefined4 *)((int)(undefined4 *)param_4 + 6);
    *(undefined2 *)((undefined4 *)param_4 + 1) = *(undefined2 *)((int)(undefined4 *)param_4 + 10);
  }
  else {
LAB_15f0_e73c:
    FUN_14f0_013c();
  }
LAB_15f0_e741:
  *(undefined2 *)((int)(undefined4 *)param_4 + 6) = (undefined2)local_28;
  ((undefined4 *)param_4)[2] = local_24;
  return;
}


