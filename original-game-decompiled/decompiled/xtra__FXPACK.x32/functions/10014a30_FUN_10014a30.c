
/* ==== FUN_10014a30 @ 10014a30 ==== 
 * signature: int __stdcall FUN_10014a30(int param_1, int param_2, int param_3, int param_4, int * param_5, undefined4 param_6, int param_7, undefined4 * param_8, undefined4 * param_9)
 * body: 10014a30-10014dbf;10014dcb-10014ea3;10014eb9-10014ed5
 */

int FUN_10014a30(int param_1,int param_2,int param_3,int param_4,int *param_5,undefined4 param_6,
                int param_7,undefined4 *param_8,undefined4 *param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar4;
  undefined1 local_2cc [304];
  undefined1 local_19c [300];
  char *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char local_20 [7];
  int *local_19;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10014ea4;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  piVar1 = *(int **)(param_7 + 4);
  local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,s_InterpolateNow_10043208,&local_4c);
  if (local_14 == 0) {
    local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,s_SetInterpolation_100431f4,&local_48);
    if (local_14 == 0) {
      local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,s_RelToPoint_100433ec,&local_44);
      if (local_14 == 0) {
        local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,s_UseRadians_100431e8,&local_40);
        if (local_14 == 0) {
          local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_100433e4,&local_3c);
          if (local_14 == 0) {
            local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,s_GetAngle_100431dc,&local_38);
            if (local_14 == 0) {
              local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,s_GetVector_100433d8,&local_34);
              if (local_14 == 0) {
                local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_100433d4,&local_24);
                if (local_14 == 0) {
                  local_14 = (**(code **)(*piVar1 + 0x20))(piVar1,s_GetProductID_100433c4,&local_28)
                  ;
                  if (local_14 == 0) {
                    local_14 = (**(code **)(*piVar1 + 0x20))
                                         (piVar1,s_GetRotatedRect_100433b4,&local_30);
                    if (local_14 == 0) {
                      local_14 = (**(code **)(*piVar1 + 0x20))
                                           (piVar1,s_IsPointInRotatedRect_1004339c,&local_2c);
                      if (local_14 == 0) {
                        if (local_4c == param_2) {
                          *(undefined4 *)(*(int *)(param_1 + 4) + 0x870) = 1;
                          *param_9 = 1;
                        }
                        else if (local_48 == param_2) {
                          local_14 = FUN_1002e970(param_3,param_4,(int)param_5,param_7,param_8,
                                                  param_9,*(int *)(param_1 + 4) + 0x86c);
                        }
                        else if (local_44 == param_2) {
                          local_14 = FUN_10018dc0(param_1,param_3,param_4,(int)param_5,param_7,
                                                  param_8,param_9);
                        }
                        else if (local_40 == param_2) {
                          local_14 = FUN_1002e9c0(param_3,param_4,(int)param_5,param_7,param_8,
                                                  param_9,*(int *)(param_1 + 4) + 0x884);
                        }
                        else if (local_3c == param_2) {
                          local_14 = FUN_10018f70(param_1,param_3,param_4,(int)param_5,param_7);
                        }
                        else if (local_38 == param_2) {
                          iVar2 = *(int *)(param_1 + 4);
                          lVar4 = FUN_1002f350();
                          uVar3 = *(int *)(iVar2 + 0x50) + (int)lVar4 & 0xff;
                          if (*(int *)(*(int *)(param_1 + 4) + 0x868) != 0) {
                            uVar3 = -uVar3;
                          }
                          local_14 = FUN_1002ea00(param_6,piVar1,uVar3,
                                                  *(int *)(*(int *)(param_1 + 4) + 0x884));
                        }
                        else if (param_2 == local_34) {
                          local_14 = FUN_10019870(param_1,param_3,param_4,(int)param_5,param_7,
                                                  param_6);
                        }
                        else if (local_30 == param_2) {
                          local_14 = FUN_10018ff0(param_1,param_3,param_4,param_5,param_7,param_6);
                        }
                        else if (local_2c == param_2) {
                          local_14 = FUN_10019230(param_1,param_3,param_4,(int)param_5,param_7,
                                                  param_6);
                        }
                        else if (local_28 == param_2) {
                          local_5c = 0x7c539a41;
                          local_58 = 0x11d0bce9;
                          local_54 = 0x454404bc;
                          local_50 = 0x6f615453;
                          FUN_10011480(local_19c,*(int **)(*(int *)(param_1 + 4) + 8),
                                       (int *)&DAT_1004308c);
                          local_8 = 0;
                          FUN_10011c30(local_19c,local_20,0xb);
                          FUN_1002ed70(local_20,param_7,param_6);
                          local_8 = 0xffffffff;
                          FUN_10014dc0();
                        }
                        else if (local_24 == param_2) {
                          local_19 = *(int **)(param_7 + 4);
                          local_70 = (char *)0x0;
                          local_50 = 0;
                          iVar2 = param_4 + (int)param_5 * 8;
                          local_14 = (**(code **)(*local_19 + 0x48))(local_19,iVar2,&local_70);
                          if (local_14 == 0) {
                            local_6c = 0x7c539a41;
                            local_68 = 0x11d0bce9;
                            local_64 = 0x454404bc;
                            local_60 = 0x6f615453;
                            FUN_10011480(local_2cc,*(int **)(*(int *)(param_1 + 4) + 8),
                                         (int *)&DAT_1004308c);
                            local_8 = 1;
                            local_50 = FUN_10011c60(local_2cc,local_70);
                            (**(code **)(*local_19 + 0x4c))(local_19,iVar2);
                            local_8 = 0xffffffff;
                            FUN_10014eae();
                          }
                          (**(code **)(*local_19 + 0x58))(local_19,local_50,param_6);
                        }
                        else {
                          local_14 = -0x7ffbf821;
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
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


