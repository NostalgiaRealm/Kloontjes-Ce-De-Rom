
/* ==== FUN_1000c500 @ 1000c500 ==== 
 * signature: int __stdcall FUN_1000c500(int param_1, undefined4 * param_2, undefined1 param_3)
 * body: 1000c500-1000c8f9
 */

int FUN_1000c500(int param_1,undefined4 *param_2,undefined1 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  char local_134 [256];
  int local_34;
  int local_30;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c902;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 != 0) {
    FUN_10015150(local_2c,param_1,param_3);
    local_8 = 1;
    piVar2 = *(int **)(*(int *)((int)local_18 + 0x14) + 4);
    iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_1,&local_34);
    if (iVar3 == 0) {
      if (local_34 != 10) {
        local_8 = 0xffffffff;
        FUN_1000c90c();
        local_30 = -0x7ffbf811;
        goto LAB_1000c530;
      }
      piVar2 = *(int **)(*(int *)((int)local_18 + 0x1c) + 4);
      iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
      if (iVar3 != 10) {
        local_8 = 0xffffffff;
        FUN_1000c90c();
        local_30 = -0x7ffbf828;
        goto LAB_1000c530;
      }
      *param_2 = 0x34;
      uVar4 = FUN_10014080(local_2c,&local_20);
      if (uVar4 == 0) {
        param_2[1] = local_20;
        param_2[2] = local_1c;
        iVar3 = FUN_100140b0(local_2c);
        uVar5 = FUN_10008a20(iVar3);
        param_2[3] = uVar5;
        uVar4 = FUN_100140f0(local_2c,&local_20);
        if (uVar4 == 0) {
          param_2[4] = local_20;
          param_2[5] = local_1c;
          uVar4 = FUN_10014120(local_2c,&local_20);
          if (uVar4 != 0) {
            local_8 = 0xffffffff;
            FUN_1000c90c();
            local_30 = -0x7ffbf828;
            goto LAB_1000c530;
          }
          piVar2 = *(int **)(*(int *)((int)local_18 + 0x14) + 4);
          iVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,&local_20,local_134,0xff);
          if (iVar3 == 0) {
            piVar2 = *(int **)(*(int *)((int)local_18 + 0x14) + 4);
            iVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,&local_20);
            if (iVar3 == 0) {
              uVar4 = 0xffffffff;
              pcVar7 = local_134;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              local_14 = ~uVar4 - 1;
              FUN_10013d60(param_2[6]);
              iVar3 = FUN_10013c20(local_14 + 1);
              uVar4 = 0xffffffff;
              param_2[6] = iVar3;
              pcVar7 = local_134;
              do {
                pcVar8 = pcVar7;
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                pcVar8 = pcVar7 + 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar8;
              } while (cVar1 != '\0');
              uVar4 = ~uVar4;
              pcVar7 = pcVar8 + -uVar4;
              pcVar8 = (char *)param_2[6];
              for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
                pcVar7 = pcVar7 + 4;
                pcVar8 = pcVar8 + 4;
              }
              for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *pcVar8 = *pcVar7;
                pcVar7 = pcVar7 + 1;
                pcVar8 = pcVar8 + 1;
              }
              uVar4 = FUN_10014150(local_2c,&local_20);
              if (uVar4 != 0) {
                local_8 = 0xffffffff;
                FUN_1000c90c();
                local_30 = -0x7ffbf828;
                goto LAB_1000c530;
              }
              piVar2 = *(int **)(*(int *)((int)local_18 + 0x14) + 4);
              iVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,&local_20,local_134,0xff);
              if (iVar3 == 0) {
                piVar2 = *(int **)(*(int *)((int)local_18 + 0x14) + 4);
                iVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,&local_20);
                if (iVar3 == 0) {
                  uVar4 = 0xffffffff;
                  pcVar7 = local_134;
                  do {
                    if (uVar4 == 0) break;
                    uVar4 = uVar4 - 1;
                    cVar1 = *pcVar7;
                    pcVar7 = pcVar7 + 1;
                  } while (cVar1 != '\0');
                  local_14 = ~uVar4 - 1;
                  FUN_10013d60(param_2[7]);
                  iVar3 = FUN_10013c20(local_14 + 1);
                  uVar4 = 0xffffffff;
                  param_2[7] = iVar3;
                  pcVar7 = local_134;
                  do {
                    pcVar8 = pcVar7;
                    if (uVar4 == 0) break;
                    uVar4 = uVar4 - 1;
                    pcVar8 = pcVar7 + 1;
                    cVar1 = *pcVar7;
                    pcVar7 = pcVar8;
                  } while (cVar1 != '\0');
                  uVar4 = ~uVar4;
                  pcVar7 = pcVar8 + -uVar4;
                  pcVar8 = (char *)param_2[7];
                  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
                    pcVar7 = pcVar7 + 4;
                    pcVar8 = pcVar8 + 4;
                  }
                  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *pcVar8 = *pcVar7;
                    pcVar7 = pcVar7 + 1;
                    pcVar8 = pcVar8 + 1;
                  }
                  iVar3 = FUN_10014180(local_2c,&local_14);
                  if (iVar3 == 0) {
                    param_2[8] = local_14;
                    iVar3 = FUN_100141b0(local_2c,&local_14);
                    if (iVar3 == 0) {
                      param_2[9] = local_14;
                      iVar3 = FUN_100141e0(local_2c,&local_14);
                      if (iVar3 == 0) {
                        param_2[10] = local_14;
                        iVar3 = FUN_10014210(local_2c,&local_14);
                        if (iVar3 == 0) {
                          param_2[0xb] = local_14;
                          local_30 = FUN_10014240(local_2c,&local_14);
                          if (local_30 == 0) {
                            *(char *)(param_2 + 0xc) = '\x01' - (local_14 < 1);
                            iVar3 = 0;
                            if (param_2[3] == 5) {
                              iVar3 = FUN_1000c920(local_18,(int)param_2);
                            }
                            local_30 = iVar3;
                            local_8 = 0xffffffff;
                            FUN_1000c90c();
                          }
                          else {
                            local_8 = 0xffffffff;
                            FUN_1000c90c();
                            local_30 = -0x7ffbf828;
                          }
                        }
                        else {
                          local_8 = 0xffffffff;
                          FUN_1000c90c();
                          local_30 = -0x7ffbf828;
                        }
                      }
                      else {
                        local_8 = 0xffffffff;
                        FUN_1000c90c();
                        local_30 = -0x7ffbf828;
                      }
                    }
                    else {
                      local_8 = 0xffffffff;
                      FUN_1000c90c();
                      local_30 = -0x7ffbf828;
                    }
                  }
                  else {
                    local_8 = 0xffffffff;
                    FUN_1000c90c();
                    local_30 = -0x7ffbf828;
                  }
                  goto LAB_1000c530;
                }
                local_8 = 0xffffffff;
                FUN_1000c90c();
              }
              else {
                local_8 = 0xffffffff;
                FUN_1000c90c();
              }
            }
            else {
              local_8 = 0xffffffff;
              FUN_1000c90c();
            }
          }
          else {
            local_8 = 0xffffffff;
            FUN_1000c90c();
          }
        }
        else {
          local_8 = 0xffffffff;
          FUN_1000c90c();
        }
      }
      else {
        local_8 = 0xffffffff;
        FUN_1000c90c();
      }
    }
    else {
      local_8 = 0xffffffff;
      FUN_1000c90c();
    }
  }
  local_30 = -0x7ffbf82e;
LAB_1000c530:
  *unaff_FS_OFFSET = local_10;
  return local_30;
}


