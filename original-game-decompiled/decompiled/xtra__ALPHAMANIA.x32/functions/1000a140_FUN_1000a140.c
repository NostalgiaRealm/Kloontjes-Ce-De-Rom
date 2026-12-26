
/* ==== FUN_1000a140 @ 1000a140 ==== 
 * signature: int __stdcall FUN_1000a140(int param_1, undefined4 * param_2, int param_3, int param_4, int param_5)
 * body: 1000a140-1000a6f9
 */

int FUN_1000a140(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  void *this;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined3 extraout_var;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  uint local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4c = 0;
  this = *(void **)(*(int *)(param_1 + 4) + 0x20);
  local_4c = FUN_10020710(this,0x10035354,&local_38);
  if (local_4c == 0) {
    local_4c = FUN_10020710(this,0x10035348,&local_10);
    if (local_4c == 0) {
      local_4c = FUN_10020710(this,0x100352e0,&local_34);
      if (local_4c == 0) {
        local_4c = FUN_10020710(this,0x100352cc,&local_30);
        if (local_4c == 0) {
          local_4c = FUN_10020710(this,0x10035410,&local_4);
          if (local_4c == 0) {
            local_4c = FUN_10020710(this,0x10035408,&local_8);
            if (local_4c == 0) {
              local_4c = FUN_10020710(this,0x10035400,&local_c);
              if (local_4c == 0) {
                local_4c = FUN_10020710(this,0x100353f4,&local_2c);
                if (local_4c == 0) {
                  local_4c = FUN_10020710(this,0x100353e4,&local_24);
                  if (local_4c == 0) {
                    local_4c = FUN_10020710(this,0x100353d8,&local_1c);
                    if (local_4c == 0) {
                      local_4c = FUN_10020710(this,0x100353c8,&local_28);
                      if (local_4c == 0) {
                        local_4c = FUN_10020710(this,0x100353b4,&local_20);
                        if (local_4c == 0) {
                          local_4c = FUN_10020710(this,0x100353a4,&local_18);
                          if (local_4c == 0) {
                            local_4c = FUN_10020710(this,0x10035300,&local_14);
                            if (local_4c == 0) {
                              local_48 = 0;
                              local_44 = 0;
                              if (local_38 == param_2) {
                                if (param_3 == 2) {
                                  local_4c = FUN_10020870(this,param_4 + 8,&local_40);
                                  piVar3 = FUN_1000b830(param_1,(uint)local_40,local_3c);
                                  local_4c = FUN_10020930(this,piVar3,param_5);
                                }
                                else {
                                  local_4c = -0x7ffbf81b;
                                }
                              }
                              else if (local_34 == param_2) {
                                piVar3 = FUN_1000b990(*(void **)(*(int *)(param_1 + 4) + 0x2c),
                                                      param_4,&local_4c,this);
                                if (local_4c != 0) goto LAB_1000a6de;
                                piVar4 = (int *)(*(int *)(param_1 + 4) + 0x2c);
                                if ((int *)*piVar4 == piVar3) {
                                  *piVar4 = piVar3[1];
                                }
                                if (piVar3 != (int *)0x0) {
                                  FUN_100069d0(piVar3);
                                  FUN_100253b0(piVar3);
                                }
                                local_48 = 1;
                                local_44 = 1;
                                if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 0) {
                                  *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
                                  pvVar5 = (void *)FUN_100253c0(0x38);
                                  if (pvVar5 == (void *)0x0) {
                                    *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
                                  }
                                  else {
                                    iVar1 = *(int *)(param_1 + 4);
                                    piVar3 = FUN_100068c0(pvVar5,&DAT_100336d8,(undefined4 *)0x0,
                                                          *(int **)(iVar1 + 8));
                                    *(int **)(iVar1 + 0x2c) = piVar3;
                                  }
                                  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 0) {
                                    local_4c = -0x7ffbfffe;
                                  }
                                }
                              }
                              else if (local_30 == param_2) {
                                FUN_10006aa0(*(int **)(*(int *)(param_1 + 4) + 0x2c));
                                *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
                                pvVar5 = (void *)FUN_100253c0(0x38);
                                if (pvVar5 == (void *)0x0) {
                                  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
                                }
                                else {
                                  iVar1 = *(int *)(param_1 + 4);
                                  piVar3 = FUN_100068c0(pvVar5,&DAT_100336d8,(undefined4 *)0x0,
                                                        *(int **)(iVar1 + 8));
                                  *(int **)(iVar1 + 0x2c) = piVar3;
                                }
                                local_48 = 1;
                                local_44 = 1;
                                if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 0) {
                                  local_4c = -0x7ffbfffe;
                                }
                              }
                              else if (local_2c == param_2) {
                                pvVar5 = FUN_1000b990(*(void **)(*(int *)(param_1 + 4) + 0x2c),
                                                      param_4,&local_4c,this);
                                if (local_4c != 0) goto LAB_1000a6de;
                                local_4c = (**(code **)(**(int **)((int)pvVar5 + 8) + 0x48))
                                                     (*(int **)((int)pvVar5 + 8),
                                                      *(undefined4 *)((int)this + 100),&local_48,
                                                      &local_44);
                              }
                              else if (local_28 == param_2) {
                                FUN_10006b10(*(void **)(*(int *)(param_1 + 4) + 0x2c),&local_48,
                                             &local_44);
                              }
                              else if (local_24 == param_2) {
                                pvVar5 = FUN_1000b990(*(void **)(*(int *)(param_1 + 4) + 0x2c),
                                                      param_4,&local_4c,this);
                                if (local_4c != 0) goto LAB_1000a6de;
                                local_4c = (**(code **)(**(int **)((int)pvVar5 + 8) + 0x4c))
                                                     (*(int **)((int)pvVar5 + 8),
                                                      *(undefined4 *)((int)this + 100),&local_48,
                                                      &local_44);
                              }
                              else if (local_20 == param_2) {
                                FUN_10006b50(*(void **)(*(int *)(param_1 + 4) + 0x2c),&local_48,
                                             &local_44);
                              }
                              else if (local_1c == param_2) {
                                pvVar5 = FUN_1000b990(*(void **)(*(int *)(param_1 + 4) + 0x2c),
                                                      param_4,&local_4c,this);
                                if (local_4c != 0) goto LAB_1000a6de;
                                local_4c = (**(code **)(**(int **)((int)pvVar5 + 8) + 0x50))
                                                     (*(int **)((int)pvVar5 + 8),
                                                      *(undefined4 *)((int)this + 100),&local_48,
                                                      &local_44);
                              }
                              else if (local_18 == param_2) {
                                FUN_10006b90(*(void **)(*(int *)(param_1 + 4) + 0x2c),&local_48,
                                             &local_44);
                              }
                              else if (local_14 == param_2) {
                                local_4c = FUN_10022900(this,*(int *)(*(int *)(param_1 + 4) + 0x2c),
                                                        param_5);
                              }
                              else if (local_10 == param_2) {
                                local_40 = (undefined4 *)0x0;
                                local_4c = FUN_100208d0(this,param_4 + 8,&local_40);
                                FUN_1000b410(param_1,local_40,param_3,param_4,param_5,this);
                              }
                              else {
                                bVar2 = FUN_1000b410(param_1,param_2,param_3,param_4,param_5,this);
                                if (CONCAT31(extraout_var,bVar2) == 0) {
                                  if (param_3 < 2) {
                                    local_4c = -0x7ffbf821;
                                  }
                                  else {
                                    pvVar5 = FUN_1000b990(*(void **)(*(int *)(param_1 + 4) + 0x2c),
                                                          param_4,&local_4c,this);
                                    if (local_4c != 0) {
                                      local_4c = -0x7ffbf821;
                                      goto LAB_1000a6de;
                                    }
                                    local_4c = (**(code **)(**(int **)((int)pvVar5 + 8) + 0x44))
                                                         (*(int **)((int)pvVar5 + 8),param_2,param_3
                                                          ,param_4,2,param_5,
                                                          *(undefined4 *)((int)this + 100),&local_48
                                                          ,&local_44);
                                  }
                                }
                              }
                              if ((local_48 != 0) &&
                                 (piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28),
                                 piVar3 != (int *)0x0)) {
                                (**(code **)(*piVar3 + 0x10))(piVar3);
                              }
                              if ((local_44 != 0) &&
                                 (piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28),
                                 piVar3 != (int *)0x0)) {
                                (**(code **)(*piVar3 + 0xc))(piVar3);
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
LAB_1000a6de:
  if (this != (void *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 100) + 0x14) = 0;
  }
  return local_4c;
}


