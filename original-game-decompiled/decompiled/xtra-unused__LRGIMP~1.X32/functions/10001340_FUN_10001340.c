
/* ==== FUN_10001340 @ 10001340 ==== 
 * signature: int __fastcall FUN_10001340(int param_1)
 * body: 10001340-10001c35
 */

int __fastcall FUN_10001340(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBX;
  int iVar8;
  undefined4 *puVar9;
  uint uStack_6c;
  int local_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  undefined4 *puStack_48;
  uint uStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  local_40 = 0;
  local_38 = 0;
  local_50 = 0;
  local_20 = 0;
  iStack_2c = (**(code **)(**(int **)(param_1 + 0x204) + 0x10))(*(int **)(param_1 + 0x204),0x4000);
  if (iStack_2c == 0) {
    iVar1 = -0x7ffbfffe;
  }
  else {
    puStack_48 = (undefined4 *)
                 (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                           (*(int **)(param_1 + 0x204),iStack_2c);
    if (puStack_48 == (undefined4 *)0x0) {
      iVar1 = -0x7ffbfffe;
    }
    else {
      local_40 = (**(code **)(**(int **)(param_1 + 0x204) + 0x10))
                           (*(int **)(param_1 + 0x204),0x4000);
      if (local_40 == 0) {
        iVar1 = -0x7ffbfffe;
      }
      else {
        iStack_58 = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                              (*(int **)(param_1 + 0x204),local_40);
        if (iStack_58 == 0) {
          iVar1 = -0x7ffbfffe;
        }
        else {
          iVar1 = FUN_100010e0(param_1,iStack_4,&iStack_1c,aiStack_c);
          if ((iVar1 == 0) && (iVar1 = FUN_100010a0(param_1,iStack_4,&iStack_54), iVar1 == 0)) {
            iVar8 = 0;
            iStack_14 = 0;
            if (0 < iStack_4) {
              do {
                iVar1 = FUN_100010e0(param_1,iVar8,&iStack_3c,&iStack_4c);
                if (iVar1 != 0) goto LAB_10001bae;
                iVar8 = iVar8 + 1;
                iStack_14 = iStack_14 + iStack_4c * iStack_3c;
              } while (iVar8 < iStack_4);
            }
            iStack_28 = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                                  (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
            if (iStack_28 == 0) {
              iVar1 = -0x7ffbfffe;
            }
            else {
              iStack_18 = 0;
              iVar1 = unaff_EBX;
              if (0 < aiStack_c[0]) {
                iStack_30 = 0;
                iStack_5c = 0;
                do {
                  local_20 = 0;
                  if (0 < iStack_1c) {
                    iStack_34 = 0;
                    iStack_60 = 0;
                    do {
                      iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x28))
                                        (*(int **)(param_1 + 0x200),&uStack_24);
                      if (iVar1 != 0) goto LAB_10001bae;
                      iStack_10 = 0;
                      *(undefined4 *)
                       (iStack_28 + (iStack_18 * iStack_1c + local_20 + iStack_14) * 4) = uStack_24;
                      if (0 < *(int *)(param_1 + 0x26)) {
                        local_38 = 0;
                        do {
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x28))
                                            (*(int **)(param_1 + 0x200),&uStack_24);
                          if (iVar1 != 0) goto LAB_10001bae;
                          puVar9 = puStack_48;
                          for (iVar1 = 0x1000; iVar1 != 0; iVar1 = iVar1 + -1) {
                            *puVar9 = 0;
                            puVar9 = puVar9 + 1;
                          }
                          uStack_44 = iStack_4 - 1;
                          iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                               iStack_34,iStack_30);
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                            (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                          if (iVar1 != 0) goto LAB_10001bae;
                          uStack_64 = 0x4000;
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                            (*(int **)(param_1 + 0x200),iStack_58,0x4000,&uStack_64)
                          ;
                          if (iVar1 != 0) goto LAB_10001bae;
                          local_68 = 0;
                          iVar1 = iStack_54 - iStack_5c;
                          if (0x3f < iVar1) {
                            iVar1 = 0x40;
                          }
                          if (0 < iVar1) {
                            iVar1 = 0;
                            puVar9 = puStack_48;
                            do {
                              iVar8 = local_50 - iStack_60;
                              if (0x3f < iVar8) {
                                iVar8 = 0x40;
                              }
                              iVar4 = 0;
                              if (0 < iVar8) {
                                do {
                                  iStack_4c = iVar4 * 2;
                                  pbVar2 = (byte *)(iVar1 * 0x80 + iStack_58 + iStack_4c);
                                  iVar3 = iVar4 + 1;
                                  *(char *)((int)puVar9 + iVar4) =
                                       (char)((uint)pbVar2[0x80] + (uint)pbVar2[0x81] +
                                              (uint)pbVar2[1] + (uint)*pbVar2 >> 2);
                                  iVar8 = local_50 - iStack_60;
                                  if (0x3f < iVar8) {
                                    iVar8 = 0x40;
                                  }
                                  iVar4 = iVar3;
                                  iStack_3c = iVar1;
                                } while (iVar3 < iVar8);
                              }
                              puVar9 = puVar9 + 0x20;
                              iVar1 = iVar1 + 2;
                              local_68 = local_68 + 1;
                              iVar8 = iStack_54 - iStack_5c;
                              if (0x3f < iVar8) {
                                iVar8 = 0x40;
                              }
                            } while (local_68 < iVar8);
                          }
                          if (0x40 < local_50 - iStack_60) {
                            iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                                 iStack_34 + 1,iStack_30);
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                              (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                            if (iVar1 != 0) goto LAB_10001bae;
                            uStack_64 = 0x4000;
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                              (*(int **)(param_1 + 0x200),iStack_58,0x4000,
                                               &uStack_64);
                            if (iVar1 != 0) goto LAB_10001bae;
                            local_68 = 0;
                            iVar1 = iStack_54 - iStack_5c;
                            if (0x3f < iVar1) {
                              iVar1 = 0x40;
                            }
                            if (0 < iVar1) {
                              iVar1 = 0;
                              puVar9 = puStack_48;
                              do {
                                iVar8 = local_50 - iStack_60;
                                if (0x7f < iVar8) {
                                  iVar8 = 0x80;
                                }
                                iVar4 = 0x40;
                                if (0x40 < iVar8) {
                                  do {
                                    iVar3 = iVar4 + 1;
                                    uVar5 = iVar4 * 2 >> 0x1f;
                                    iStack_4c = ((iVar4 * 2 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5
                                    ;
                                    pbVar2 = (byte *)(iVar1 * 0x80 + iStack_58 + iStack_4c);
                                    *(char *)((int)puVar9 + iVar4) =
                                         (char)((uint)pbVar2[0x80] + (uint)pbVar2[0x81] +
                                                (uint)pbVar2[1] + (uint)*pbVar2 >> 2);
                                    iVar8 = local_50 - iStack_60;
                                    if (0x7f < iVar8) {
                                      iVar8 = 0x80;
                                    }
                                    iVar4 = iVar3;
                                    iStack_3c = iVar1;
                                  } while (iVar3 < iVar8);
                                }
                                puVar9 = puVar9 + 0x20;
                                iVar1 = iVar1 + 2;
                                local_68 = local_68 + 1;
                                iVar8 = iStack_54 - iStack_5c;
                                if (0x3f < iVar8) {
                                  iVar8 = 0x40;
                                }
                              } while (local_68 < iVar8);
                            }
                          }
                          if ((0x40 < local_50 - iStack_60) && (0x40 < iStack_54 - iStack_5c)) {
                            iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                                 iStack_34 + 1,iStack_30 + 1);
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                              (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                            if (iVar1 != 0) goto LAB_10001bae;
                            uStack_64 = 0x4000;
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                              (*(int **)(param_1 + 0x200),iStack_58,0x4000,
                                               &uStack_64);
                            if (iVar1 != 0) goto LAB_10001bae;
                            local_68 = 0x40;
                            iVar1 = iStack_54 - iStack_5c;
                            if (0x7f < iVar1) {
                              iVar1 = 0x80;
                            }
                            if (0x40 < iVar1) {
                              uVar5 = 0x80;
                              puVar9 = puStack_48 + 0x800;
                              do {
                                iVar1 = local_50 - iStack_60;
                                if (0x7f < iVar1) {
                                  iVar1 = 0x80;
                                }
                                if (0x40 < iVar1) {
                                  uVar6 = (int)uVar5 >> 0x1f;
                                  iStack_3c = ((uVar5 ^ uVar6) - uVar6 & 0x7f ^ uVar6) - uVar6;
                                  iVar1 = 0x40;
                                  do {
                                    iVar4 = iVar1 + 1;
                                    uVar6 = iVar4 * 2 - 2;
                                    uVar7 = (int)uVar6 >> 0x1f;
                                    iStack_4c = ((uVar6 ^ uVar7) - uVar7 & 0x7f ^ uVar7) - uVar7;
                                    pbVar2 = (byte *)(iStack_3c * 0x80 + iStack_58 + iStack_4c);
                                    *(char *)((int)puVar9 + iVar1) =
                                         (char)((uint)pbVar2[0x80] + (uint)pbVar2[0x81] +
                                                (uint)pbVar2[1] + (uint)*pbVar2 >> 2);
                                    iVar8 = local_50 - iStack_60;
                                    if (0x7f < iVar8) {
                                      iVar8 = 0x80;
                                    }
                                    iVar1 = iVar4;
                                  } while (iVar4 < iVar8);
                                }
                                puVar9 = puVar9 + 0x20;
                                uVar5 = uVar5 + 2;
                                local_68 = local_68 + 1;
                                iVar1 = iStack_54 - iStack_5c;
                                if (0x7f < iVar1) {
                                  iVar1 = 0x80;
                                }
                              } while (local_68 < iVar1);
                            }
                          }
                          if (0x40 < iStack_54 - iStack_5c) {
                            iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                                 iStack_34,iStack_30 + 1);
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                              (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                            if (iVar1 != 0) goto LAB_10001bae;
                            uStack_64 = 0x4000;
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                              (*(int **)(param_1 + 0x200),iStack_58,0x4000,
                                               &uStack_64);
                            if (iVar1 != 0) goto LAB_10001bae;
                            local_68 = 0x40;
                            iVar1 = iStack_54 - iStack_5c;
                            if (0x7f < iVar1) {
                              iVar1 = 0x80;
                            }
                            if (0x40 < iVar1) {
                              uStack_44 = 0x80;
                              puVar9 = puStack_48 + 0x800;
                              do {
                                iVar1 = local_50 - iStack_60;
                                if (0x3f < iVar1) {
                                  iVar1 = 0x40;
                                }
                                if (0 < iVar1) {
                                  uVar5 = (int)uStack_44 >> 0x1f;
                                  iStack_3c = ((uStack_44 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5;
                                  iVar1 = 0;
                                  do {
                                    iStack_4c = iVar1 * 2;
                                    iVar8 = iVar1 + 1;
                                    pbVar2 = (byte *)(iStack_3c * 0x80 + iStack_58 + iStack_4c);
                                    uStack_6c = (uint)pbVar2[0x81];
                                    iVar4 = pbVar2[0x80] + uStack_6c;
                                    uStack_6c = (uint)pbVar2[1];
                                    iVar4 = iVar4 + uStack_6c;
                                    uStack_6c = (uint)*pbVar2;
                                    *(char *)((int)puVar9 + iVar1) = (char)(iVar4 + uStack_6c >> 2);
                                    iVar4 = local_50 - iStack_60;
                                    if (0x3f < iVar4) {
                                      iVar4 = 0x40;
                                    }
                                    iVar1 = iVar8;
                                  } while (iVar8 < iVar4);
                                }
                                puVar9 = puVar9 + 0x20;
                                iVar1 = iStack_54 - iStack_5c;
                                local_68 = local_68 + 1;
                                uStack_44 = uStack_44 + 2;
                                if (0x7f < iVar1) {
                                  iVar1 = 0x80;
                                }
                              } while (local_68 < iVar1);
                            }
                          }
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                            (*(int **)(param_1 + 0x200),uStack_24);
                          if (iVar1 != 0) goto LAB_10001bae;
                          uStack_64 = 1;
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x1c))
                                            (*(int **)(param_1 + 0x200),&stack0xffffff8f,1,
                                             &uStack_64);
                          if (iVar1 != 0) goto LAB_10001bae;
                          uStack_64 = 0x4000;
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x1c))
                                            (*(int **)(param_1 + 0x200),puStack_48,0x4000,&uStack_64
                                            );
                          if (iVar1 != 0) goto LAB_10001bae;
                          local_38 = local_38 + 0x4001;
                          iStack_10 = iStack_10 + 1;
                        } while (iStack_10 < *(int *)(param_1 + 0x26));
                      }
                      iStack_34 = iStack_34 + 2;
                      iStack_60 = iStack_60 + 0x80;
                      local_20 = local_20 + 1;
                    } while (local_20 < iStack_1c);
                  }
                  iStack_30 = iStack_30 + 2;
                  iStack_5c = iStack_5c + 0x80;
                  iStack_18 = iStack_18 + 1;
                  iVar1 = unaff_EBX;
                } while (iStack_18 < aiStack_c[0]);
              }
            }
          }
        }
      }
    }
  }
LAB_10001bae:
  if (iStack_2c != 0) {
    if (puStack_48 != (undefined4 *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x24))(*(int **)(param_1 + 0x204),iStack_2c);
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 0x14))(*(int **)(param_1 + 0x204),iStack_2c);
  }
  if (local_40 != 0) {
    if (iStack_58 != 0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x24))(*(int **)(param_1 + 0x204),local_40);
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 0x14))(*(int **)(param_1 + 0x204),local_40);
  }
  if (iStack_28 != 0) {
    (**(code **)(**(int **)(param_1 + 0x204) + 0x24))
              (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
  }
  return iVar1;
}


