
/* ==== FUN_00442628 @ 00442628 ==== 
 * signature: uint * __stdcall FUN_00442628(undefined4 param_1, int * param_2)
 * body: 00442628-00443595
 */

uint * FUN_00442628(undefined4 param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_EBP;
  undefined4 *puVar8;
  longlong lVar9;
  undefined1 local_1c0;
  char local_1bf [255];
  int local_c0;
  int *local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  size_t local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint *local_30;
  int *local_2c;
  uint *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  undefined1 local_6;
  undefined1 uStack_5;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_c = 0;
  local_a8 = _strlen(s_SoundEdit_Cue_Point_Data_00527ef0);
  local_7c = (int *)0xffffffff;
  local_ac = -1;
  local_78 = (int *)0xffffffff;
  local_b8 = -1;
  local_74 = (int *)0xffffffff;
  local_b4 = -1;
  local_8c = (int *)0xffffffff;
  local_88 = (int *)0xffffffff;
  local_84 = (int *)0xffffffff;
  local_80 = (int *)0xffffffff;
  local_90 = (int *)0xffffffff;
  local_a4 = (int *)0xffffffff;
  local_bc = (int *)0xffffffff;
  local_c0 = -1;
  local_40 = 0;
  local_9c = 0;
  local_94 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_60 = (undefined4 *)0x0;
  local_5c = (undefined4 *)0x0;
  local_64 = 0;
  local_58 = (int *)0x0;
  local_24 = (int *)((uint)local_24 & 0xffffff);
  local_28 = (uint *)0x0;
  local_30 = (uint *)0x0;
  sVar2 = FUN_004df492(param_2,&local_c);
  if (((sVar2 != 0) || (local_c == 0)) || (sVar2 = FUN_004df5cb(local_c), sVar2 != 0)) {
LAB_004434fb:
    if (local_c != 0) {
      FUN_004df670(local_c);
      FUN_004df28a(local_c);
    }
    if (local_4c != (int *)0x0) {
      FUN_00503856((uint)local_4c);
    }
    if (local_48 != (int *)0x0) {
      FUN_00503856((uint)local_48);
    }
    if (local_60 != (undefined4 *)0x0) {
      FUN_00503856((uint)local_60);
    }
    if (local_5c != (undefined4 *)0x0) {
      FUN_00503856((uint)local_5c);
    }
    if (local_58 != (int *)0x0) {
      FUN_00503856((uint)local_58);
    }
    if (local_30 != (uint *)0x0) {
      FUN_00502f5f(local_30);
    }
    if ((sVar2 != 0) && (local_28 != (uint *)0x0)) {
      FUN_00502f5f(local_28);
      local_28 = (uint *)0x0;
    }
    if (local_28 != (uint *)0x0) {
      FUN_0042e885((int *)local_28);
    }
    return local_28;
  }
  do {
    sVar2 = FUN_004425c6(local_c,&local_1c,&local_14,(int *)&local_10);
    if (sVar2 != 0) goto LAB_004434fb;
    if (local_1c == 0x6d6f6f76) {
      local_7c = local_10;
      local_ac = local_14;
      uVar3 = FUN_004df368(local_c,(int)local_10 + local_14);
      sVar2 = (short)uVar3;
    }
    else {
      uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
      sVar2 = (short)uVar3;
    }
    if (sVar2 != 0) goto LAB_004434fb;
  } while ((int)local_7c < 0);
  uVar3 = FUN_004df368(local_c,local_7c + 2);
  sVar2 = (short)uVar3;
  if (sVar2 != 0) goto LAB_004434fb;
LAB_00442792:
  local_44 = (int *)0xffffffff;
  local_18 = -1;
  local_54 = (int *)0xffffffff;
  local_6c = -1;
  sVar2 = FUN_004425c6(local_c,&local_1c,&local_14,(int *)&local_10);
  piVar6 = local_10;
  if (sVar2 != 0) goto LAB_004434fb;
  if (local_1c == 0x7472616b) {
    local_70 = -1;
    local_2c = (int *)0xffffffff;
    local_34 = local_14;
    do {
      sVar2 = FUN_004425c6(local_c,&local_1c,&local_14,(int *)&local_10);
      if (sVar2 != 0) goto LAB_004434fb;
      if (local_1c == 0x65647473) {
        local_2c = local_10;
        local_70 = local_14;
      }
      else {
        if (local_1c == 0x6d646961) {
          local_54 = local_10;
          local_6c = local_14;
          uVar3 = FUN_004df368(local_c,(int)local_10 + local_14);
          sVar2 = (short)uVar3;
        }
        else {
          if (local_1c == 0x75647461) {
            local_44 = local_10;
            local_18 = local_14;
            uVar3 = FUN_004df368(local_c,(int)local_10 + local_14);
            sVar2 = (short)uVar3;
            if (sVar2 == 0) goto LAB_004428bd;
            goto LAB_004434fb;
          }
          uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
          sVar2 = (short)uVar3;
        }
        if (sVar2 != 0) goto LAB_004434fb;
      }
LAB_004428bd:
    } while (((((int)local_2c < 0) || (local_18 < 0)) || (local_6c < 0)) &&
            (iVar7 = FUN_004df3eb(local_c), iVar7 < local_34 + (int)piVar6));
    if (local_18 < 0) goto LAB_004434dd;
    uVar3 = FUN_004df368(local_c,local_44 + 2);
    sVar2 = (short)uVar3;
    if (sVar2 != 0) goto LAB_004434fb;
    local_20 = local_20 & 0xffffff;
    do {
      local_10 = (int *)FUN_004df3eb(local_c);
      uVar3 = FUN_004df312(local_c,&local_14,4);
      sVar2 = (short)uVar3;
      if (sVar2 != 0) goto LAB_004434fb;
      local_14 = FUN_005030cf(local_14);
      if (local_14 == 0) {
        uVar3 = FUN_004df368(local_c,(int)local_44 + local_18);
        sVar2 = (short)uVar3;
joined_r0x004429a2:
        if (sVar2 != 0) goto LAB_004434fb;
      }
      else {
        uVar3 = FUN_004df312(local_c,&local_1c,4);
        sVar2 = (short)uVar3;
        if (sVar2 != 0) goto LAB_004434fb;
        local_1c = FUN_005030cf(local_1c);
        if (local_1c != -0x56acbab0) {
          uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
          sVar2 = (short)uVar3;
          goto joined_r0x004429a2;
        }
        local_bc = local_10;
        local_c0 = local_14;
        local_20 = CONCAT13(1,(undefined3)local_20);
      }
      if (local_20._3_1_ != '\0') goto LAB_004429fe;
      iVar7 = FUN_004df3eb(local_c);
    } while (iVar7 < (int)local_44 + local_18);
    if (local_20._3_1_ == '\0') {
      uVar3 = FUN_004df368(local_c,local_34 + (int)piVar6);
      sVar2 = (short)uVar3;
      goto joined_r0x00442a23;
    }
LAB_004429fe:
    if (local_c0 < (int)(local_a8 + 8)) {
      uVar3 = FUN_004df368(local_c,local_34 + (int)piVar6);
      sVar2 = (short)uVar3;
    }
    else {
      uVar3 = FUN_004df368(local_c,local_bc + 2);
      sVar2 = (short)uVar3;
      if (sVar2 != 0) goto LAB_004434fb;
      FUN_004df312(local_c,&local_1c0,local_a8 + 1);
      iVar7 = _strncmp(local_1bf,s_SoundEdit_Cue_Point_Data_00527ef0,local_a8);
      if (iVar7 == 0) {
        uVar3 = FUN_004df368(local_c,local_2c + 2);
        sVar2 = (short)uVar3;
        if (sVar2 == 0) {
          do {
            sVar2 = FUN_004425c6(local_c,&local_1c,&local_14,(int *)&local_10);
            if (sVar2 != 0) goto LAB_004434fb;
            if (local_1c == 0x656c7374) {
              local_90 = local_10;
            }
            uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
            sVar2 = (short)uVar3;
            if (sVar2 != 0) goto LAB_004434fb;
          } while (((int)local_90 < 0) &&
                  (iVar7 = FUN_004df3eb(local_c), iVar7 < local_70 + (int)local_2c));
          if (-1 < (int)local_90) {
            uVar3 = FUN_004df368(local_c,local_54 + 2);
            sVar2 = (short)uVar3;
            if (sVar2 == 0) {
              do {
                sVar2 = FUN_004425c6(local_c,&local_1c,&local_14,(int *)&local_10);
                if (sVar2 != 0) goto LAB_004434fb;
                if (local_1c == 0x6d646864) {
                  local_a4 = local_10;
                }
                else if (local_1c == 0x6d696e66) {
                  local_78 = local_10;
                  local_b8 = local_14;
                }
                uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
                sVar2 = (short)uVar3;
                if (sVar2 != 0) goto LAB_004434fb;
              } while (((int)local_78 < 0) &&
                      (iVar7 = FUN_004df3eb(local_c), iVar7 < local_6c + (int)local_54));
              if ((-1 < (int)local_78) && (-1 < (int)local_a4)) {
                uVar3 = FUN_004df368(local_c,local_78 + 2);
                sVar2 = (short)uVar3;
                if (sVar2 == 0) {
                  do {
                    sVar2 = FUN_004425c6(local_c,&local_1c,&local_14,(int *)&local_10);
                    if (sVar2 != 0) goto LAB_004434fb;
                    if (local_1c == 0x7374626c) {
                      local_74 = local_10;
                      local_b4 = local_14;
                      uVar3 = FUN_004df368(local_c,(int)local_10 + local_14);
                      sVar2 = (short)uVar3;
                    }
                    else {
                      uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
                      sVar2 = (short)uVar3;
                    }
                    if (sVar2 != 0) goto LAB_004434fb;
                    sVar2 = 0;
                  } while (((int)local_74 < 0) &&
                          (iVar7 = FUN_004df3eb(local_c), iVar7 < local_b8 + (int)local_78));
                  if (-1 < (int)local_74) {
                    uVar3 = FUN_004df368(local_c,local_74 + 2);
                    sVar2 = (short)uVar3;
                    if (sVar2 == 0) {
                      do {
                        sVar2 = FUN_004425c6(local_c,&local_1c,&local_14,(int *)&local_10);
                        if (sVar2 != 0) goto LAB_004434fb;
                        if (local_1c == 0x7374636f) {
                          local_80 = local_10;
                        }
                        else if (local_1c == 0x73747363) {
                          local_88 = local_10;
                        }
                        else if (local_1c == 0x7374737a) {
                          local_84 = local_10;
                        }
                        else if (local_1c == 0x73747473) {
                          local_8c = local_10;
                        }
                        uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
                        sVar2 = (short)uVar3;
                        if (sVar2 != 0) goto LAB_004434fb;
                      } while ((((((int)local_8c < 0) || ((int)local_88 < 0)) || ((int)local_84 < 0)
                                ) || ((int)local_80 < 0)) &&
                              (iVar7 = FUN_004df3eb(local_c), iVar7 < local_b4 + (int)local_74));
                      if (((-1 < (int)local_8c) && (-1 < (int)local_88)) &&
                         ((-1 < (int)local_84 && (-1 < (int)local_80)))) {
                        uVar3 = FUN_004df368(local_c,local_90 + 2);
                        sVar2 = (short)uVar3;
                        if (sVar2 == 0) {
                          uVar3 = FUN_004df38f(local_c,4);
                          sVar2 = (short)uVar3;
                          if (sVar2 == 0) {
                            uVar3 = FUN_004df312(local_c,&local_38,4);
                            sVar2 = (short)uVar3;
                            if (sVar2 == 0) {
                              local_38 = FUN_005030cf(local_38);
                              local_4c = (int *)FUN_0050382e(local_38 * 0xc,1);
                              if (local_4c != (int *)0x0) {
                                uVar3 = FUN_004df312(local_c,local_4c,local_38 * 0xc);
                                sVar2 = (short)uVar3;
                                if (sVar2 == 0) {
                                  iVar7 = 0;
                                  piVar6 = local_4c;
                                  if (0 < local_38) {
                                    do {
                                      iVar4 = FUN_005030cf(*piVar6);
                                      iVar7 = iVar7 + 1;
                                      *piVar6 = iVar4;
                                      iVar4 = FUN_005030cf(piVar6[1]);
                                      piVar6[1] = iVar4;
                                      piVar6 = piVar6 + 3;
                                    } while (iVar7 < local_38);
                                  }
                                  uVar3 = FUN_004df368(local_c,local_8c + 2);
                                  sVar2 = (short)uVar3;
                                  if (sVar2 == 0) {
                                    uVar3 = FUN_004df38f(local_c,4);
                                    sVar2 = (short)uVar3;
                                    if (sVar2 == 0) {
                                      uVar3 = FUN_004df312(local_c,&local_3c,4);
                                      sVar2 = (short)uVar3;
                                      if (sVar2 == 0) {
                                        local_3c = FUN_005030cf(local_3c);
                                        local_48 = (int *)FUN_0050382e(local_3c << 3,1);
                                        if (local_48 != (int *)0x0) {
                                          uVar3 = FUN_004df312(local_c,local_48,local_3c << 3);
                                          sVar2 = (short)uVar3;
                                          if (sVar2 == 0) {
                                            iVar7 = 0;
                                            piVar6 = local_48;
                                            if (0 < local_3c) {
                                              do {
                                                iVar4 = FUN_005030cf(*piVar6);
                                                iVar7 = iVar7 + 1;
                                                *piVar6 = iVar4;
                                                iVar4 = FUN_005030cf(piVar6[1]);
                                                piVar6[1] = iVar4;
                                                piVar6 = piVar6 + 2;
                                              } while (iVar7 < local_3c);
                                            }
                                            uVar3 = FUN_004df368(local_c,local_88 + 2);
                                            sVar2 = (short)uVar3;
                                            if (sVar2 == 0) {
                                              uVar3 = FUN_004df38f(local_c,4);
                                              sVar2 = (short)uVar3;
                                              if (sVar2 == 0) {
                                                uVar3 = FUN_004df312(local_c,&local_68,4);
                                                sVar2 = (short)uVar3;
                                                if (sVar2 == 0) {
                                                  local_68 = FUN_005030cf(local_68);
                                                  local_60 = (undefined4 *)
                                                             FUN_0050382e(local_68 * 0xc,1);
                                                  if (local_60 != (undefined4 *)0x0) {
                                                    uVar3 = FUN_004df312(local_c,local_60,
                                                                         local_68 * 0xc);
                                                    sVar2 = (short)uVar3;
                                                    if (sVar2 == 0) {
                                                      iVar7 = 0;
                                                      puVar8 = local_60;
                                                      if (0 < local_68) {
                                                        do {
                                                          uVar5 = FUN_005030cf(*puVar8);
                                                          iVar7 = iVar7 + 1;
                                                          *puVar8 = uVar5;
                                                          uVar5 = FUN_005030cf(puVar8[1]);
                                                          puVar8[1] = uVar5;
                                                          uVar5 = FUN_005030cf(puVar8[2]);
                                                          puVar8[2] = uVar5;
                                                          puVar8 = puVar8 + 3;
                                                        } while (iVar7 < local_68);
                                                      }
                                                      uVar3 = FUN_004df368(local_c,local_84 + 2);
                                                      sVar2 = (short)uVar3;
                                                      if (sVar2 != 0) goto LAB_004434fb;
                                                      uVar3 = FUN_004df38f(local_c,4);
                                                      sVar2 = (short)uVar3;
                                                      if (sVar2 != 0) goto LAB_004434fb;
                                                      uVar3 = FUN_004df312(local_c,&local_64,4);
                                                      sVar2 = (short)uVar3;
                                                      if (sVar2 != 0) goto LAB_004434fb;
                                                      local_64 = FUN_005030cf(local_64);
                                                      if (local_64 == 0) {
                                                        uVar3 = FUN_004df312(local_c,&local_40,4);
                                                        sVar2 = (short)uVar3;
                                                        if (sVar2 != 0) goto LAB_004434fb;
                                                        local_40 = FUN_005030cf(local_40);
                                                        local_5c = (undefined4 *)
                                                                   FUN_0050382e(local_40 << 2,1);
                                                        if (local_5c == (undefined4 *)0x0)
                                                        goto LAB_004434fb;
                                                        uVar3 = FUN_004df312(local_c,local_5c,
                                                                             local_40 << 2);
                                                        sVar2 = (short)uVar3;
                                                        if (sVar2 != 0) goto LAB_004434fb;
                                                        iVar7 = 0;
                                                        puVar8 = local_5c;
                                                        if (0 < local_40) {
                                                          do {
                                                            uVar5 = FUN_005030cf(*puVar8);
                                                            iVar7 = iVar7 + 1;
                                                            *puVar8 = uVar5;
                                                            puVar8 = puVar8 + 1;
                                                          } while (iVar7 < local_40);
                                                        }
                                                      }
                                                      uVar3 = FUN_004df368(local_c,local_80 + 2);
                                                      sVar2 = (short)uVar3;
                                                      if (sVar2 == 0) {
                                                        uVar3 = FUN_004df38f(local_c,4);
                                                        sVar2 = (short)uVar3;
                                                        if (sVar2 == 0) {
                                                          uVar3 = FUN_004df312(local_c,&local_50,4);
                                                          sVar2 = (short)uVar3;
                                                          if (sVar2 == 0) {
                                                            local_50 = FUN_005030cf(local_50);
                                                            local_58 = (int *)FUN_0050382e(local_50 
                                                  << 2,1);
                                                  if (local_58 != (int *)0x0) {
                                                    uVar3 = FUN_004df312(local_c,local_58,
                                                                         local_50 << 2);
                                                    sVar2 = (short)uVar3;
                                                    if (sVar2 == 0) {
                                                      iVar7 = 0;
                                                      piVar6 = local_58;
                                                      if (0 < local_50) {
                                                        do {
                                                          iVar4 = FUN_005030cf(*piVar6);
                                                          iVar7 = iVar7 + 1;
                                                          *piVar6 = iVar4;
                                                          piVar6 = piVar6 + 1;
                                                        } while (iVar7 < local_50);
                                                      }
                                                      uVar3 = FUN_004df368(local_c,local_a4 + 2);
                                                      sVar2 = (short)uVar3;
                                                      if (sVar2 == 0) {
                                                        uVar3 = FUN_004df38f(local_c,0xc);
                                                        sVar2 = (short)uVar3;
                                                        if (sVar2 == 0) {
                                                          uVar3 = FUN_004df312(local_c,&local_98,4);
                                                          sVar2 = (short)uVar3;
                                                          if (sVar2 == 0) {
                                                            local_98 = FUN_005030cf(local_98);
                                                            if ((local_64 != 0) &&
                                                               (piVar6 = local_48, iVar7 = local_3c,
                                                               0 < local_3c)) {
                                                              do {
                                                                iVar4 = 0;
                                                                if (0 < *piVar6) {
                                                                  do {
                                                                    iVar4 = iVar4 + 1;
                                                                    local_40 = local_40 + 1;
                                                                  } while (iVar4 < *piVar6);
                                                                }
                                                                iVar7 = iVar7 + -1;
                                                                piVar6 = piVar6 + 2;
                                                              } while (iVar7 != 0);
                                                            }
                                                            local_30 = (uint *)FUN_00502f4f(local_40
                                                                                            * 0x24 +
                                                                                            4,1);
                                                            if (local_30 != (uint *)0x0) {
                                                              local_24 = (int *)0x0;
                                                              local_20 = 0;
                                                              *(int *)*local_30 = local_40;
                                                              iVar7 = 0;
                                                              piVar6 = local_48;
                                                              if (0 < local_3c) {
                                                                do {
                                                                  local_18 = 0;
                                                                  if (0 < *piVar6) {
                                                                    local_2c = (int *)((int)local_24
                                                                                      * 0x24);
                                                                    do {
                                                                      local_24 = (int *)((int)
                                                  local_24 + 1);
                                                  local_18 = local_18 + 1;
                                                  piVar1 = local_2c + 9;
                                                  *(int *)(*local_30 + 4 + (int)local_2c) = iVar7;
                                                  iVar7 = iVar7 + piVar6[1];
                                                  local_2c = piVar1;
                                                  } while (local_18 < *piVar6);
                                                  }
                                                  local_20 = local_20 + 1;
                                                  piVar6 = piVar6 + 2;
                                                  } while ((int)local_20 < local_3c);
                                                  }
                                                  local_24 = (int *)0x0;
                                                  local_20 = 0;
                                                  if (0 < local_50) {
                                                    local_2c = local_58;
                                                    piVar6 = local_60 + local_b0 * 3;
                                                    do {
                                                      if (*piVar6 - local_20 == 1) {
                                                        local_a0 = piVar6[1];
                                                        piVar6 = piVar6 + 3;
                                                        local_b0 = local_b0 + 1;
                                                      }
                                                      uVar3 = FUN_004df368(local_c,*local_2c);
                                                      sVar2 = (short)uVar3;
                                                      if (sVar2 != 0) goto LAB_004434fb;
                                                      local_34 = 0;
                                                      if (0 < local_a0) {
                                                        local_44 = local_5c + (int)local_24;
                                                        local_18 = (int)local_24 * 0x24;
                                                        do {
                                                          local_54 = (int *)FUN_004df3eb(local_c);
                                                          uVar3 = FUN_004df312(local_c,&local_6,2);
                                                          sVar2 = (short)uVar3;
                                                          if (sVar2 != 0) goto LAB_004434fb;
                                                          sVar2 = FUN_005030fa(CONCAT11(uStack_5,
                                                  local_6));
                                                  local_6 = (undefined1)sVar2;
                                                  uStack_5 = (undefined1)((ushort)sVar2 >> 8);
                                                  if (0x1f < sVar2) {
                                                    local_6 = 0x1f;
                                                    uStack_5 = 0;
                                                  }
                                                  uVar3 = FUN_004df312(local_c,*local_30 + local_18
                                                                               + 9,
                                                                       (int)CONCAT11(uStack_5,
                                                  local_6));
                                                  sVar2 = (short)uVar3;
                                                  if (sVar2 != 0) goto LAB_004434fb;
                                                  *(undefined1 *)(*local_30 + 8 + local_18) =
                                                       local_6;
                                                  local_14 = local_64;
                                                  if (local_64 == 0) {
                                                    local_14 = *local_44;
                                                  }
                                                  local_14 = (int)local_54 + local_14;
                                                  uVar3 = FUN_004df368(local_c,local_14);
                                                  sVar2 = (short)uVar3;
                                                  if (sVar2 != 0) goto LAB_004434fb;
                                                  local_24 = (int *)((int)local_24 + 1);
                                                  local_34 = local_34 + 1;
                                                  local_44 = local_44 + 1;
                                                  local_18 = local_18 + 0x24;
                                                  } while (local_34 < local_a0);
                                                  }
                                                  local_2c = local_2c + 1;
                                                  local_20 = local_20 + 1;
                                                  } while ((int)local_20 < local_50);
                                                  }
                                                  if (0 < local_38) {
                                                    piVar6 = local_4c + 1;
                                                    local_18 = local_38;
                                                    do {
                                                      iVar7 = *piVar6;
                                                      if (iVar7 != -1) {
                                                        local_28 = (uint *)(piVar6[-1] + iVar7);
                                                        local_20 = 0;
                                                        piVar1 = (int *)*local_30;
                                                        if (0 < *piVar1) {
                                                          local_24 = piVar1 + 1;
                                                          do {
                                                            iVar4 = *local_24;
                                                            if (iVar7 <= iVar4) {
                                                              if ((int)local_28 < iVar4) break;
                                                              local_9c = local_9c + 1;
                                                            }
                                                            if ((int)local_28 < iVar4) break;
                                                            local_20 = local_20 + 1;
                                                            local_24 = local_24 + 9;
                                                          } while ((int)local_20 < *piVar1);
                                                        }
                                                      }
                                                      piVar6 = piVar6 + 3;
                                                      local_18 = local_18 + -1;
                                                    } while (local_18 != 0);
                                                  }
                                                  local_28 = (uint *)FUN_00502f4f(local_9c * 0x24 +
                                                                                  4,1);
                                                  if (local_28 != (uint *)0x0) {
                                                    local_24 = (int *)0x0;
                                                    local_20 = 0;
                                                    *(int *)*local_28 = local_9c;
                                                    piVar6 = local_4c;
                                                    if (0 < local_38) {
                                                      do {
                                                        iVar7 = piVar6[1];
                                                        if (iVar7 != -1) {
                                                          local_54 = (int *)(iVar7 + *piVar6);
                                                          local_44 = (int *)0x0;
                                                          local_6c = iVar7;
                                                          if (0 < *(int *)*local_30) {
                                                            local_2c = (int *)0x0;
                                                            local_34 = (int)local_24 * 0x24;
                                                            do {
                                                              local_18 = *(int *)(*local_30 + 4 +
                                                                                 (int)local_2c);
                                                              if ((local_6c <= local_18) &&
                                                                 (local_18 <= (int)local_54)) {
                                                                local_70 = (local_94 + local_18) *
                                                                           1000;
                                                                lVar9 = __ftol();
                                                                *(int *)(*local_28 + 4 + local_34) =
                                                                     (int)lVar9;
                                                                _strncpy((char *)(*local_28 +
                                                                                  local_34 + 8),
                                                                         (char *)((int)local_2c +
                                                                                 *local_30 + 8),0x20
                                                                        );
                                                                local_24 = (int *)((int)local_24 + 1
                                                                                  );
                                                                local_34 = local_34 + 0x24;
                                                              }
                                                              if ((int)local_54 < local_18) break;
                                                              local_44 = (int *)((int)local_44 + 1);
                                                              local_2c = local_2c + 9;
                                                            } while ((int)local_44 <
                                                                     *(int *)*local_30);
                                                          }
                                                        }
                                                        local_20 = local_20 + 1;
                                                        local_94 = local_94 + *piVar6;
                                                        piVar6 = piVar6 + 3;
                                                      } while ((int)local_20 < local_38);
                                                    }
                                                    local_24 = (int *)CONCAT13(1,(undefined3)
                                                                                 local_24);
                                                    goto LAB_004434dd;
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
        goto LAB_004434fb;
      }
      uVar3 = FUN_004df368(local_c,local_34 + (int)piVar6);
      sVar2 = (short)uVar3;
    }
  }
  else {
    uVar3 = FUN_004df368(local_c,local_14 + (int)local_10);
    sVar2 = (short)uVar3;
  }
joined_r0x00442a23:
  if (sVar2 != 0) goto LAB_004434fb;
LAB_004434dd:
  if ((local_24._3_1_ != '\0') || (iVar7 = FUN_004df3eb(local_c), local_ac + (int)local_7c <= iVar7)
     ) goto LAB_004434fb;
  goto LAB_00442792;
}


