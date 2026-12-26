
/* ==== FUN_10a8_0f86 @ 10a8:0f86 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0f86(ulong * param_1, byte param_2, int * param_3, byte param_4)
 * body: 10a8:0f86-10a8:1052;10a8:1054-10a8:1222;10a8:1224-10a8:1350
 */

void __stdcall16far FUN_10a8_0f86(ulong *param_1,byte param_2,int *param_3,byte param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined4 local_5c;
  int local_58;
  int local_56;
  int local_54;
  byte local_52;
  int local_50;
  int local_4e;
  int local_4c;
  int iStack_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  int local_36;
  byte local_34;
  int local_32;
  int local_30;
  int local_2e;
  int iStack_2c;
  uint local_2a [2];
  long *local_26;
  long *local_22;
  ulong *local_1e;
  undefined4 local_1a;
  int local_16;
  int local_14;
  undefined4 local_12;
  int *local_e;
  undefined4 local_a;
  byte local_5;
  int local_4;
  
  if (((param_1 != (ulong *)0x0) && (*param_1 != 0)) && (*(int *)((int)*param_1 + 0x50) == -1)) {
    uVar12 = (undefined2)((ulong)param_1 >> 0x10);
    local_1e = (ulong *)FUN_1090_053a((ulong *)param_1,uVar12);
    if ((int)((ulong)local_1e >> 0x10) != 0 || (ulong *)local_1e != (ulong *)0x0) {
      uVar11 = (undefined2)(*param_1 >> 0x10);
      iVar9 = (int)*param_1;
      if (*(int *)(iVar9 + 0x20) == *(int *)(iVar9 + 0x22)) {
        uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 0x10);
        piVar5 = (int *)*(undefined4 *)((int)uVar4 + 4);
        iVar9 = ((int *)piVar5)[1];
        puVar6 = (undefined4 *)(*piVar5 + 2);
        puVar7 = &local_5c;
        for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar3 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar3 = *puVar2;
        }
        if ((param_4 & 1) != 0) {
          local_54 = *param_3;
        }
        if ((param_4 & 4) != 0) {
          local_50 = ((int *)param_3)[2];
        }
        if ((param_4 & 2) != 0) {
          local_5 = local_52;
          if ((param_4 & 0x20) == 0) {
            local_5 = 0;
          }
          if ((char)((int *)param_3)[1] == '\0') {
            local_52 = 0;
          }
          else {
            if (local_5 != 0) {
              local_52 = local_52 & ~local_5;
            }
            local_52 = local_52 | ~local_5 & *(byte *)((int *)param_3 + 1);
          }
        }
        if ((param_4 & 8) != 0) {
          local_4e = ((int *)param_3)[3];
          _local_4c = CONCAT22(((int *)param_3)[5],((int *)param_3)[4]);
        }
        FUN_10a0_17fe((undefined2 *)CONCAT22(unaff_SS,&local_48),local_56,local_58,
                      CONCAT22((int)_local_4c,local_4e),(int)((ulong)_local_4c >> 0x10),local_50,
                      local_52,local_54,param_1);
        local_58 = local_46;
        local_56 = local_44;
        FUN_10a0_1884(&local_5c,unaff_SS,local_1e);
      }
      else {
        FUN_1160_001c((long **)CONCAT22(unaff_SS,&local_26),(long **)CONCAT22(unaff_SS,&local_22),
                      (int *)param_1);
        uVar11 = (undefined2)(*param_1 >> 0x10);
        iVar9 = (int)*param_1;
        FUN_1160_0450((undefined4 *)CONCAT22(unaff_SS,local_2a),
                      (undefined4 *)CONCAT22(unaff_SS,&local_1a),(int *)CONCAT22(unaff_SS,&local_16)
                      ,(int *)CONCAT22(unaff_SS,&local_14),(long)*(int *)(iVar9 + 0x22),
                      (long)*(int *)(iVar9 + 0x20),local_1e);
        local_e = (int *)*local_1e;
        local_a = **(undefined4 **)((int *)local_e + 2);
        local_12 = local_1a;
        if ((param_4 & 0x20) == 0) {
          local_5 = 0;
        }
        else {
          local_5 = *(byte *)((int *)param_3 + 1);
          if ((uint)local_1a < local_2a[0]) {
            do {
              uVar11 = local_a._2_2_;
              puVar7 = (undefined4 *)(*(int *)((int)local_1a + 2) * 0x12 + (int)local_a + 6);
              piVar10 = &local_36;
              for (iVar9 = 3; iVar9 != 0; iVar9 = iVar9 + -1) {
                piVar5 = piVar10;
                piVar10 = piVar10 + 2;
                puVar2 = puVar7;
                puVar7 = puVar7 + 1;
                *(undefined4 *)piVar5 = *puVar2;
              }
              local_5 = local_5 & local_34;
              uVar1 = (uint)local_1a + 4;
              local_1a = CONCAT22(local_1a._2_2_,uVar1);
            } while (uVar1 < local_2a[0]);
          }
        }
        local_1a = local_12;
        if ((uint)local_12 < local_2a[0]) {
          do {
            piVar5 = (int *)*(undefined4 *)((int)*local_1e + 4);
            iVar9 = ((int *)piVar5)[1];
            puVar7 = (undefined4 *)(*piVar5 + *(int *)((int)local_1a + 2) * 0x12 + 6);
            piVar10 = &local_36;
            for (iVar8 = 3; iVar8 != 0; iVar8 = iVar8 + -1) {
              piVar5 = piVar10;
              piVar10 = piVar10 + 2;
              puVar2 = puVar7;
              puVar7 = puVar7 + 1;
              *(undefined4 *)piVar5 = *puVar2;
            }
            if ((param_4 & 0x10) == 0) {
              if ((param_4 & 4) != 0) {
                local_32 = ((int *)param_3)[2];
              }
            }
            else {
              local_32 = local_32 + ((int *)param_3)[2];
              if (local_32 < 1) {
                local_32 = 1;
              }
            }
            if ((param_4 & 1) != 0) {
              local_36 = *param_3;
            }
            if ((param_4 & 2) != 0) {
              if ((char)((int *)param_3)[1] == '\0') {
                local_34 = 0;
              }
              else {
                if (local_5 != 0) {
                  local_34 = local_34 & ~local_5;
                }
                local_34 = local_34 | ~local_5 & *(byte *)((int *)param_3 + 1);
              }
            }
            if ((param_4 & 8) != 0) {
              local_30 = ((int *)param_3)[3];
              _local_2e = CONCAT22(((int *)param_3)[5],((int *)param_3)[4]);
            }
            local_4 = *(int *)((int)local_1a + 2);
            iVar9 = FUN_1160_0382(0xffffffff,CONCAT22((int)_local_2e,local_30),
                                  CONCAT22(local_32,(int)((ulong)_local_2e >> 0x10)),local_34,
                                  local_36,local_e,param_1);
            uVar11 = (undefined2)((ulong)local_1a >> 0x10);
            *(int *)((int)local_1a + 2) = iVar9;
            uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 4);
            piVar5 = (int *)((int)uVar4 + *(int *)((int)local_1a + 2) * 0x12);
            *piVar5 = *piVar5 + 1;
            uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 4);
            piVar5 = (int *)((int)uVar4 + local_4 * 0x12);
            *piVar5 = *piVar5 + -1;
            uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 4);
            if (*(int *)((int)uVar4 + local_4 * 0x12) == 0) {
              FUN_1378_298c(local_4,local_e);
            }
            uVar1 = (uint)local_1a + 4;
            local_1a = CONCAT22(local_1a._2_2_,uVar1);
          } while (uVar1 < local_2a[0]);
        }
        FUN_1160_066a(local_16,local_14 + -1,(ulong *)local_1e,(int)((ulong)local_1e >> 0x10),
                      param_1);
        iVar9 = (int)*param_1;
        uVar12 = *(undefined2 *)((int)(ulong *)param_1 + 2);
        FUN_10a0_16de((uint)param_2,1,(long)*(int *)(iVar9 + 0x22),(long)*(int *)(iVar9 + 0x20),
                      local_26,local_22,param_1,(int *)CONCAT22(uVar12,(int *)(iVar9 + 8)));
        FUN_1158_07fa((long *)CONCAT22(unaff_SS,&local_26),(long *)&local_22,unaff_SS);
      }
    }
  }
  return;
}


