
/* ==== FUN_004b2802 @ 004b2802 ==== 
 * signature: int __stdcall FUN_004b2802(int * param_1, uint * param_2)
 * body: 004b2802-004b2d50
 */

int FUN_004b2802(int *param_1,uint *param_2)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int **ppiVar11;
  undefined4 *puVar12;
  short sVar13;
  byte local_470 [264];
  int local_368;
  short local_364;
  char acStack_253 [4];
  char local_24f [263];
  byte local_148;
  byte local_147 [263];
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 local_3c;
  undefined2 uStack_3a;
  int *local_38 [3];
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  short local_10;
  undefined2 local_e;
  short sStack_c;
  short local_a;
  short local_8;
  char cStack_6;
  char cStack_5;
  size_t sVar7;
  
  local_1c = 0;
  iVar6 = 0;
  if (param_2 != (uint *)0x0) {
    FUN_004fb988((int *)param_2);
    uVar10 = *param_2;
    uVar4 = FUN_005030fa(*(undefined2 *)(uVar10 + 4));
    *(undefined2 *)(uVar10 + 4) = uVar4;
    local_10 = FUN_005030fa(*(short *)(uVar10 + 6));
    *(short *)(uVar10 + 6) = local_10;
    local_a = FUN_005030fa(*(short *)(uVar10 + 8));
    *(short *)(uVar10 + 8) = local_a;
    uVar4 = FUN_005030fa(*(undefined2 *)(uVar10 + 10));
    _local_8 = CONCAT22(_cStack_6,1);
    *(undefined2 *)(uVar10 + 10) = uVar4;
    do {
      if (local_10 < local_8) break;
      local_20 = -1;
      FUN_004b249b(local_38);
      if (0 < local_a) {
        sVar13 = (local_8 + -1) * local_a + 1;
        iVar6 = FUN_004fb952((int *)param_2,sVar13);
        if (1 < iVar6) {
          local_38[0] = FUN_004fb8f4((int *)param_2,sVar13);
          FUN_004b8955((byte *)*local_38[0],&local_148);
          if (local_148 == 0xff) {
            sVar7 = _strlen((char *)local_147);
            uVar5 = (ushort)sVar7;
          }
          else {
            uVar5 = (ushort)local_148;
          }
          FUN_0041012e(local_147,(byte *)(*local_38[0] + 1),uVar5);
        }
      }
      if ((1 < local_a) && (sVar13 = (local_8 + -1) * local_a + 2, 1 < local_8)) {
        iVar6 = FUN_004fb952((int *)param_2,sVar13);
        if (1 < iVar6) {
          sVar2 = *(short *)(*(short *)(*(int *)*param_1 + 0x20) * 0x168 + 0x10 + *DAT_0052a134);
          puVar8 = FUN_004fb8f4((int *)param_2,sVar13);
          local_14 = (undefined4 *)FUN_0045c277(param_1);
          FUN_004b8955((byte *)*puVar8,&local_148);
          if (local_148 == 0xff) {
            sVar7 = _strlen((char *)local_147);
          }
          else {
            sVar7 = (size_t)local_148;
          }
          if (sVar7 == 0) {
            FUN_00502f5f(puVar8);
          }
          else {
            if (local_148 == 0xff) {
              sVar7 = _strlen((char *)local_147);
              uVar5 = (ushort)sVar7;
            }
            else {
              uVar5 = (ushort)local_148;
            }
            FUN_0041012e(local_147,local_147,uVar5);
            FUN_004b8955(&local_148,(void *)*puVar8);
            local_38[1] = (int *)puVar8;
            local_20 = FUN_0045d90f(&local_148,&local_368,1);
            if (local_20 == -1) {
              cVar3 = FUN_004b8ff5(&local_148,1,sVar2,(undefined *)0xe,&local_368,&cStack_6,
                                   &cStack_5);
              if (cVar3 != '\0') {
                piVar1 = (int *)(*(short *)(*(int *)*param_1 + 0x20) * 0x168 + -0x148 +
                                *DAT_0052a134);
                if (local_364 == 4) {
                  uVar9 = FUN_004263f9(*piVar1,(undefined4 *)0x0);
                  if ((char)uVar9 == '\0') {
                    local_18 = 0;
                    uVar10 = FUN_00427522(*piVar1);
                    if ((char)uVar10 == '\0') {
                      if (*(char *)((int)param_1 + 0x53) != '\0') {
                        sStack_c = 0x13;
                        goto LAB_004b2af5;
                      }
                    }
                    else {
                      sStack_c = 0x18;
LAB_004b2af5:
                      local_18 = 1;
                    }
                    if (local_18 != 0) {
                      FUN_004b9dbe(&local_368,acStack_253 + 3,0x104);
                      iVar6 = FUN_00459977((undefined *)0x14,&local_368);
                      if ((char)iVar6 != '\0') {
                        if (acStack_253[3] == 0xff) {
                          sVar7 = _strlen(local_24f);
                        }
                        else {
                          sVar7 = (size_t)(byte)acStack_253[3];
                        }
                        if (acStack_253[sVar7] == '.') {
                          if (acStack_253[3] == 0xff) {
                            sVar7 = _strlen(local_24f);
                            uVar5 = (ushort)sVar7;
                          }
                          else {
                            uVar5 = (ushort)(byte)acStack_253[3];
                          }
                          FUN_004b8aa8((byte *)(acStack_253 + 3),uVar5 - 3,4);
                        }
                      }
                      FUN_00503ab3(local_470,13000,sStack_c);
                      FUN_004b8992(local_470,(byte *)(acStack_253 + 3),0x104);
                      FUN_004b9f92(&local_368);
                      FUN_004ba024(&local_368,(int)(acStack_253 + 3));
                    }
                  }
                }
                FUN_004b9500(&local_368,&local_148,0x104);
                FUN_00502f5f(puVar8);
                if (local_148 == 0xff) {
                  sVar7 = _strlen((char *)local_147);
                }
                else {
                  sVar7 = (size_t)local_148;
                }
                local_38[1] = (int *)FUN_00502f4f(sVar7 + 2,1);
                FUN_004b8955(&local_148,(void *)*local_38[1]);
                if ((cStack_6 != '\0') && (cStack_5 != '\0')) {
                  FUN_0045c797((int)param_1);
                }
              }
            }
            else {
              FUN_004b9500(&local_368,&local_148,0x104);
              FUN_00502f5f(puVar8);
              if (local_148 == 0xff) {
                sVar7 = _strlen((char *)local_147);
              }
              else {
                sVar7 = (size_t)local_148;
              }
              local_38[1] = (int *)FUN_00502f4f(sVar7 + 2,1);
              FUN_004b8955(&local_148,(void *)*local_38[1]);
            }
            local_24 = 1;
          }
          FUN_0045c277(local_14);
        }
      }
      if (2 < local_a) {
        FUN_004fb89c((int *)param_2,(local_8 + -1) * local_a + 3,&local_e,2);
        local_2a = FUN_005030fa(local_e);
      }
      if (3 < local_a) {
        FUN_004fb89c((int *)param_2,(local_8 + -1) * local_a + 4,&local_40,8);
        local_28 = FUN_005030fa(local_40);
        local_26 = FUN_005030fa(uStack_3e);
        local_38[2] = (int *)FUN_005030cf(CONCAT22(uStack_3a,local_3c));
      }
      if (local_8 == 1) {
        iVar6 = *(int *)*param_1;
        local_14 = (undefined4 *)(iVar6 + 0x14);
        local_18 = CONCAT22(*(undefined2 *)(iVar6 + 0x20),(undefined2)local_18);
        *(undefined2 *)(iVar6 + 0x20) = 0;
        FUN_004b24d7(local_14);
        ppiVar11 = local_38;
        puVar12 = local_14;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar12 = *ppiVar11;
          ppiVar11 = ppiVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        *(undefined2 *)(local_14 + 3) = local_18._2_2_;
      }
      else {
        local_1c = FUN_004b240b(param_1,local_38);
      }
      if (local_1c == 0) {
        local_1c = FUN_00416aec(param_1,(short)_local_8,local_20);
      }
      _local_8 = CONCAT22(_cStack_6,local_8 + 1);
    } while (local_1c == 0);
    FUN_00502f5f(param_2);
    iVar6 = local_1c;
  }
  return iVar6;
}


