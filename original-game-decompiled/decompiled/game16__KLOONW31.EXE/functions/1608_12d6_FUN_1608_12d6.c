
/* ==== FUN_1608_12d6 @ 1608:12d6 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_12d6(undefined4 * param_1, int * param_2, char param_3, undefined2 param_4, undefined2 param_5)
 * body: 1608:12d6-1608:144a;1608:144c-1608:176c
 */

undefined4 __stdcall16far
FUN_1608_12d6(undefined4 *param_1,int *param_2,char param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  undefined4 local_3c;
  uint local_2c;
  int local_2a;
  uint *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  char local_e;
  char local_d;
  int local_c;
  uint uStack_a;
  int local_8;
  long *local_6;
  int local_4;
  
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_28 = (uint *)0x0;
  local_1c = (undefined4 *)0x0;
  local_d = '\0';
  local_e = '\0';
  *param_2 = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  uVar8 = FUN_1068_03d0(CONCAT22(param_5,param_4));
  uVar4 = (uint)uVar8;
  local_16 = FUN_1068_05e8(1,CONCAT22((int)((ulong)uVar8 >> 0x10) * 2 + (uint)CARRY2(uVar4,uVar4),
                                      uVar4 * 2));
  uStack_a = (uint)((ulong)local_16 >> 0x10) | (uint)(uint *)local_16;
  if (uStack_a == 0) {
    return 0x80040002;
  }
  iVar5 = FUN_1600_39dc(CONCAT22(param_5,param_4),1,0,(undefined4 *)CONCAT22(unaff_SS,&local_24));
  lVar9 = CONCAT22(uStack_a,iVar5);
  if (uStack_a == 0 && iVar5 == 0) {
    puVar1 = (undefined2 *)((int)*local_24 + 0xc);
    lVar9 = (*(code *)*puVar1)();
    uVar4 = (uint)((ulong)lVar9 >> 0x10);
    uStack_a = uVar4 | (uint)lVar9;
    if (uStack_a == 0) {
      local_d = '\x01';
      uVar3 = uStack_a;
      uStack_a = uVar4;
      iVar5 = FUN_1600_39dc(local_16,1,1,(undefined4 **)CONCAT22(unaff_SS,&local_20));
      lVar9 = CONCAT22(uStack_a,iVar5);
      if (uStack_a == 0 && iVar5 == 0) {
        puVar1 = (undefined2 *)((int)*local_20 + 0xc);
        lVar9 = (*(code *)*puVar1)();
        uStack_a = (uint)((ulong)lVar9 >> 0x10);
        if (lVar9 == 0) {
          local_e = '\x01';
          local_3c = (undefined4 *)CONCAT22(DAT_1628_1dfe,(undefined4 *)0xd038);
          puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xd038 + 0xc);
          lVar9 = (*(code *)*puVar1)((uint *)&UINT_1628_1600,*(undefined4 *)0xd038,local_24,0x2a06,
                                     (uint *)&UINT_1628_1620,local_20);
          uStack_a = (uint)((ulong)lVar9 >> 0x10);
          if (lVar9 == 0) {
            do {
              puVar1 = (undefined2 *)((int)*(undefined4 *)*local_3c + 0x10);
              lVar9 = (*(code *)*puVar1)();
              uStack_a = (uint)((ulong)lVar9 >> 0x10);
            } while (lVar9 == 0);
            if (lVar9 == -0x7ffbfbb4) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)*local_3c + 0x14);
              lVar9 = (*(code *)*puVar1)();
            }
            else {
              puVar1 = (undefined2 *)((int)*(undefined4 *)*local_3c + 0x18);
              (*(code *)*puVar1)();
              lVar9 = CONCAT22(uStack_a,(int)lVar9);
            }
            uStack_a = (uint)((ulong)lVar9 >> 0x10);
            if (lVar9 == 0) {
              puVar1 = (undefined2 *)((int)*local_20 + 0x20);
              lVar9 = (*(code *)*puVar1)();
              uStack_a = (uint)((ulong)lVar9 >> 0x10);
              if (lVar9 == 0) {
                local_d = '\0';
                puVar1 = (undefined2 *)((int)*local_24 + 0x10);
                lVar9 = (*(code *)*puVar1)();
                uStack_a = (uint)((ulong)lVar9 >> 0x10);
                if (lVar9 == 0) {
                  local_e = '\0';
                  puVar1 = (undefined2 *)((int)*local_20 + 0x10);
                  lVar9 = (*(code *)*puVar1)();
                  uStack_a = (uint)((ulong)lVar9 >> 0x10);
                  if (lVar9 == 0) {
                    puVar2 = (uint *)local_16;
                    puVar1 = (undefined2 *)((int)*local_24 + 8);
                    (*(code *)*puVar1)();
                    local_24 = (undefined4 *)0x0;
                    puVar1 = (undefined2 *)((int)*local_20 + 8);
                    (*(code *)*puVar1)();
                    local_20 = (undefined4 *)0x0;
                    local_18 = **(int **)puVar2;
                    if (param_3 != '\0') {
                      local_18 = FUN_1148_1a6c(local_18);
                      **(int **)puVar2 = local_18;
                    }
                    if ((local_2a == 0) && (local_2c < local_18 * 0x10 + 2U)) {
                      lVar9 = 0x7f91;
                    }
                    else {
                      local_c = (int)lVar9;
                      if (param_3 != '\0') {
                        local_8 = 0;
                        piVar10 = (int *)FUN_1010_03d6((int *)0x0,0,
                                                       (uint *)CONCAT22((int)((ulong)local_16 >>
                                                                             0x10),puVar2));
                        local_4 = (int)((ulong)piVar10 >> 0x10);
                        local_12 = (int *)CONCAT22(local_4,(int *)local_12);
                        plVar7 = (long *)((int *)piVar10 + 1);
                        iVar5 = local_8;
                        local_6 = plVar7;
                        if (0 < *piVar10) {
                          do {
                            local_12 = piVar10;
                            FUN_1148_1a90(8,8,(char *)0xc24,(uint *)&UINT_1628_1628,
                                          (long *)CONCAT22(local_4,plVar7));
                            plVar7 = plVar7 + 4;
                            iVar5 = iVar5 + 1;
                            piVar10 = local_12;
                          } while (iVar5 < *local_12);
                        }
                        FUN_1010_0404();
                      }
                      local_28 = FUN_1068_05e8(2,(ulong)(uint)(local_18 * 0x1a));
                      iVar5 = local_c;
                      if ((int)((ulong)local_28 >> 0x10) == 0 && (uint *)local_28 == (uint *)0x0) {
                        lVar9 = -0x7ffbfffe;
                      }
                      else {
                        local_1c = (undefined4 *)FUN_1580_1040(*(undefined4 *)0xd030);
                        lVar9 = CONCAT22(uStack_a,iVar5);
                        if ((int)((ulong)local_1c >> 0x10) != 0 ||
                            (undefined4 *)local_1c != (undefined4 *)0x0) {
                          puVar1 = (undefined2 *)((int)*local_1c + 0x14);
                          lVar9 = (*(code *)*puVar1)();
                          uStack_a = (uint)((ulong)lVar9 >> 0x10);
                          if (lVar9 == 0) {
                            local_8 = 0;
                            plVar11 = (long *)FUN_1010_03d6((int *)0x0,0,local_28);
                            local_4 = (int)((ulong)plVar11 >> 0x10);
                            plVar7 = (long *)plVar11;
                            iVar5 = 0;
                            iVar6 = local_8;
                            local_6 = plVar7;
                            if (0 < local_18) {
                              do {
                                local_c = iVar5;
                                if (*plVar7 == 0) {
                                  FUN_1608_1178(iVar6,(uint *)local_16,
                                                (int)((ulong)local_16 >> 0x10));
                                  local_c = 0x7f9f;
                                  uStack_a = 0;
                                }
                                plVar7 = (long *)((int)plVar7 + 0x1a);
                                iVar6 = iVar6 + 1;
                                iVar5 = local_c;
                              } while (iVar6 < local_18);
                            }
                            lVar9 = CONCAT22(uStack_a,iVar5);
                            if (uStack_a == 0 && iVar5 == 0) {
                              *param_2 = local_18;
                              *param_1 = local_28;
                              local_28 = (uint *)0x0;
                              lVar9 = CONCAT22(uStack_a,iVar5);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_a = (uint)((ulong)lVar9 >> 0x10);
  iVar5 = (int)lVar9;
  if (local_1c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1c + 8);
    (*(code *)*puVar1)();
  }
  if ((uStack_a != 0 || iVar5 != 0) && (local_28 != (uint *)0x0)) {
    FUN_1608_122e((long *)&local_28,unaff_SS,(int *)CONCAT22(unaff_SS,&local_18));
  }
  if (local_28 != (uint *)0x0) {
    FUN_1058_0774((long *)local_28);
  }
  if (local_16 != (uint *)0x0) {
    FUN_1058_0774((long *)local_16);
  }
  iVar6 = 0;
  local_4 = 0;
  uVar8 = 0;
  if (((undefined4 *)local_24 != (undefined4 *)0x0) || (local_24._2_2_ != 0)) {
    if (local_d != '\0') {
      puVar1 = (undefined2 *)((int)*local_24 + 0x10);
      uVar8 = (*(code *)*puVar1)();
    }
    local_4 = (int)((ulong)uVar8 >> 0x10);
    iVar6 = (int)uVar8;
    puVar1 = (undefined2 *)((int)*local_24 + 8);
    (*(code *)*puVar1)();
    if (uStack_a == 0 && iVar5 == 0) {
      uStack_a = local_4;
      iVar5 = iVar6;
    }
  }
  uVar8 = CONCAT22(local_4,iVar6);
  if (local_20 != (undefined4 *)0x0) {
    if (local_e != '\0') {
      puVar1 = (undefined2 *)((int)*local_20 + 0x10);
      uVar8 = (*(code *)*puVar1)();
    }
    local_4 = (int)((ulong)uVar8 >> 0x10);
    puVar1 = (undefined2 *)((int)*local_20 + 8);
    (*(code *)*puVar1)();
    if (uStack_a == 0 && iVar5 == 0) {
      uStack_a = local_4;
      iVar5 = (int)uVar8;
    }
  }
  return CONCAT22(uStack_a,iVar5);
}


