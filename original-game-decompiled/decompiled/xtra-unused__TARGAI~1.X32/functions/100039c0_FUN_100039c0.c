
/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: int __fastcall FUN_100039c0(undefined4 * param_1)
 * body: 100039c0-10003dc6
 */

int __fastcall FUN_100039c0(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int **ppiVar7;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int **ppiStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int *piStack_94;
  int **ppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 **ppuStack_70;
  undefined4 uStack_6c;
  undefined1 **ppuStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined1 auStack_38 [56];
  
  piStack_4c = (int *)*param_1;
  iStack_48 = 0;
  puStack_50 = (undefined1 *)0x100039d2;
  iVar3 = (**(code **)(*piStack_4c + 0x24))();
  if (iVar3 == 0) {
    piStack_5c = (int *)*param_1;
    puStack_50 = auStack_38;
    puStack_58 = &stack0xffffffc0;
    uStack_54 = 1;
    iStack_60 = 0x100039ee;
    iVar3 = (**(code **)(*piStack_5c + 0x14))();
    if (iVar3 == 0) {
      if (iStack_48 != 1) {
        iVar3 = -0x7ffbffff;
      }
      if (iVar3 == 0) {
        iStack_60 = 1;
        *(undefined1 *)(param_1 + 4) = puStack_50._0_1_;
        piStack_64 = (int *)*param_1;
        ppuStack_68 = (undefined1 **)0x10003a1b;
        iVar3 = (**(code **)(*piStack_64 + 0x24))();
        if (iVar3 == 0) {
          piStack_74 = (int *)*param_1;
          ppuStack_68 = &puStack_50;
          ppuStack_70 = &puStack_58;
          uStack_6c = 1;
          piStack_78 = (int *)0x10003a37;
          iVar3 = (**(code **)(*piStack_74 + 0x14))();
          if (iVar3 == 0) {
            if (iStack_60 != 1) {
              iVar3 = -0x7ffbffff;
            }
            if (iVar3 == 0) {
              *(undefined1 *)(param_1 + 0x47) = 0;
              if ((char)ppuStack_68 != '\0') {
                *(undefined1 *)(param_1 + 0x47) = 1;
              }
              piStack_84 = (int *)*param_1;
              piStack_78 = &iStack_60;
              uStack_80 = &ppuStack_68;
              uStack_7c = 1;
              uStack_88 = (undefined1 ***)0x10003a7c;
              iVar3 = (**(code **)(*piStack_84 + 0x14))();
              if (iVar3 == 0) {
                if (ppuStack_70 != (undefined1 **)0x1) {
                  iVar3 = -0x7ffbffff;
                }
                if (iVar3 == 0) {
                  if ((char)piStack_78 == '\x01') {
                    param_1[0x46] = 1;
                  }
                  else if ((char)piStack_78 == '\x02') {
                    param_1[0x46] = 2;
                  }
                  else if ((char)piStack_78 == '\x03') {
                    param_1[0x46] = 3;
                  }
                  else if ((char)piStack_78 == '\t') {
                    param_1[0x46] = 4;
                  }
                  else if ((char)piStack_78 == '\n') {
                    param_1[0x46] = 5;
                  }
                  else {
                    if ((char)piStack_78 != '\v') {
                      return -0x7ffbffff;
                    }
                    param_1[0x46] = 6;
                  }
                  piStack_94 = (int *)*param_1;
                  uStack_88 = &ppuStack_70;
                  ppiStack_90 = &piStack_78;
                  uStack_8c = 5;
                  puStack_98 = (undefined4 *)0x10003b2c;
                  iVar3 = (**(code **)(*piStack_94 + 0x14))();
                  if (iVar3 == 0) {
                    if (uStack_80 != (undefined1 ***)0x5) {
                      iVar3 = -0x7ffbffff;
                    }
                    if (iVar3 == 0) {
                      *(undefined1 *)((int)param_1 + 0x122) = piStack_84._0_1_;
                      *(undefined2 *)((int)param_1 + 0x11e) = (undefined2)uStack_88;
                      puStack_98 = &uStack_80;
                      *(ushort *)(param_1 + 0x48) = uStack_88._2_2_;
                      piStack_a4 = (int *)*param_1;
                      uStack_9c = 8;
                      param_1[3] = (uint)uStack_88._2_2_;
                      ppiStack_a0 = &piStack_74;
                      uStack_a8 = (int ***)0x10003b86;
                      iVar3 = (**(code **)(*piStack_a4 + 0x14))();
                      if (iVar3 == 0) {
                        if (ppiStack_90 != (int **)0x8) {
                          iVar3 = -0x7ffbffff;
                        }
                        if (iVar3 == 0) {
                          *(undefined2 *)(param_1 + 1) = (undefined2)uStack_80;
                          uStack_a8 = &ppiStack_90;
                          *(undefined2 *)((int)param_1 + 6) = uStack_80._2_2_;
                          uStack_ac = 2;
                          iVar3 = (**(code **)(*(int *)*param_1 + 0x14))();
                          if (iVar3 == 0) {
                            if (ppiStack_a0 != (int **)0x2) {
                              iVar3 = -0x7ffbffff;
                            }
                            if (iVar3 == 0) {
                              iVar3 = param_1[0x46];
                              if ((((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) || (iVar3 == 6))
                              {
                                if ((char)uStack_a8 != '\b') {
                                  return -0x7ffbffff;
                                }
                                *(undefined1 *)((int)param_1 + 0x123) = 8;
                                *(undefined1 *)(param_1 + 0x49) = 0;
                              }
                              else if ((iVar3 == 2) || (iVar3 == 5)) {
                                if (((((char)uStack_a8 != '\x18') || (uStack_a8._1_1_ != '\0')) &&
                                    (((char)uStack_a8 != '\x10' || (uStack_a8._1_1_ != '\x01')))) &&
                                   (((char)uStack_a8 != ' ' || (uStack_a8._1_1_ != '\b')))) {
                                  return -0x7ffbffff;
                                }
                                *(char *)((int)param_1 + 0x123) = (char)uStack_a8;
                                *(char *)(param_1 + 0x49) = uStack_a8._1_1_;
                              }
                              if (*(char *)(param_1 + 4) != '\0') {
                                iVar3 = (**(code **)(*(int *)*param_1 + 0x14))
                                                  ((int *)*param_1,(int)param_1 + 0x11,
                                                   *(char *)(param_1 + 4));
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                                iVar3 = 0;
                                if ((int **)(uint)*(byte *)(param_1 + 4) != ppiStack_a0) {
                                  iVar3 = -0x7ffbffff;
                                }
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                              }
                              if (*(ushort *)(param_1 + 0x48) != 0) {
                                ppiVar7 = (int **)(((int)(*(byte *)((int)param_1 + 0x122) + 7) >> 3)
                                                  * (uint)*(ushort *)(param_1 + 0x48));
                                uVar4 = FUN_10005380((SIZE_T)ppiVar7);
                                param_1[0x45] = uVar4;
                                iVar3 = (**(code **)(*(int *)*param_1 + 0x14))
                                                  ((int *)*param_1,param_1[0x45],ppiVar7);
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                                iVar3 = 0;
                                if (ppiStack_a0 != ppiVar7) {
                                  iVar3 = -0x7ffbffff;
                                }
                                if (iVar3 != 0) {
                                  return iVar3;
                                }
                              }
                              iVar3 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1);
                              if (iVar3 == 0) {
                                ppiVar7 = &piStack_a4;
                                iVar3 = (**(code **)(*(int *)*param_1 + 0x28))
                                                  ((int *)*param_1,ppiVar7);
                                iVar2 = uStack_ac;
                                if (((iVar3 == 0) &&
                                    (iVar3 = (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1)
                                    , iVar3 == 0)) &&
                                   (iVar3 = (**(code **)(*(int *)*param_1 + 0x14))
                                                      ((int *)*param_1,&piStack_a4,0x1a,
                                                       &stack0xffffff48), iVar3 == 0)) {
                                  if (iVar2 != 0x34) {
                                    iVar3 = -0x7ffbffff;
                                  }
                                  if (iVar3 == 0) {
                                    pcVar5 = (char *)&uStack_ac;
                                    pcVar6 = s_TRUEVISION_XFILE__100091c4;
                                    do {
                                      if (((*pcVar5 != *pcVar6) || (*pcVar5 == '\0')) ||
                                         (pcVar1 = pcVar5 + 1, *pcVar1 != pcVar6[1])) break;
                                      pcVar5 = pcVar5 + 2;
                                      pcVar6 = pcVar6 + 2;
                                    } while (*pcVar1 != '\0');
                                    *(short *)((int)param_1 + 0x126) =
                                         *(short *)((int)param_1 + 6) + -1;
                                    iVar3 = (**(code **)(*(int *)*param_1 + 0x24))
                                                      ((int *)*param_1,ppiVar7);
                                    return iVar3;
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
      }
    }
  }
  return iVar3;
}


