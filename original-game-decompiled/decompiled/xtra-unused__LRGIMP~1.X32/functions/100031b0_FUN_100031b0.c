
/* ==== FUN_100031b0 @ 100031b0 ==== 
 * signature: uint __stdcall FUN_100031b0(void * param_1, int * param_2, int * param_3)
 * body: 100031b0-10003488
 */

uint FUN_100031b0(void *param_1,int *param_2,int *param_3)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_8c4;
  undefined4 local_8c0;
  undefined4 local_8b4;
  undefined4 local_8b0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_58 [8];
  undefined4 local_38;
  int local_34;
  int local_30;
  int *local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  short local_14;
  char local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003489;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 8;
  uVar4 = 0;
  local_1c = (int *)0x0;
  local_38 = 0;
  pcVar7 = (char *)0x0;
  local_2c = (int *)0x0;
  local_18 = (int *)0x0;
  local_24 = 0;
  local_11 = '\0';
  iVar3 = FUN_10002570(param_3,&DAT_1000b2f0);
  if (iVar3 == 0) {
    uVar5 = 0x80040001;
  }
  else {
    puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 4) + 8);
    uVar5 = (**(code **)*puVar2)(puVar2,&DAT_1000b070,&local_18);
    if ((uVar5 == 0) && (uVar5 = FUN_100034a0(param_1,&local_1c), uVar5 == 0)) {
      local_28 = operator_new(0x214);
      local_8 = 0;
      if (local_28 == (void *)0x0) {
        local_20 = (int *)0x0;
      }
      else {
        local_20 = FUN_10004210(local_28,local_1c,local_18);
      }
      local_8 = 0xffffffff;
      local_2c = local_20;
      if (local_20 == (int *)0x0) {
        uVar5 = 0x80040002;
      }
      else {
        uVar5 = FUN_100042b0(local_20);
        if (uVar5 == 0) {
          local_30 = *param_2;
          uVar5 = (**(code **)(local_30 + 0x14))
                            (param_2,(int)local_14,local_58,local_9c,&local_98,1,1,&local_38);
          if (uVar5 == 0) {
            local_8b0 = local_58[0];
            local_8c4 = local_98;
            local_8c0 = local_94;
            uVar5 = FUN_10004570((int)&local_8c4);
            if (uVar5 == 0) {
              local_24 = (**(code **)(*local_18 + 0x10))(local_18,local_8b4);
              if (local_24 == 0) {
                uVar5 = 0x80040002;
              }
              else {
                pcVar7 = (char *)(**(code **)(*local_18 + 0x20))(local_18,local_24);
                if (pcVar7 == (char *)0x0) {
                  uVar5 = 0x80040002;
                }
                else {
                  uVar5 = (**(code **)(local_30 + 0x18))(param_2,&local_8c4);
                  if (uVar5 == 0) {
                    local_11 = '\x01';
                    uVar5 = FUN_10004510(local_20,&local_8c4,&local_34);
                    if (uVar5 == 0) {
                      local_28 = (void *)((uint)local_28 & 0xffff);
                      if (0 < local_8c4) {
                        do {
                          uVar6 = (uint)local_28._2_2_;
                          uVar5 = FUN_100045f0(local_20,uVar6,local_34,(int)&local_8c4,pcVar7);
                          if ((uVar5 != 0) ||
                             (uVar5 = (**(code **)(local_30 + 0x1c))(param_2,uVar6,pcVar7,local_8b4)
                             , uVar5 != 0)) goto LAB_100033f6;
                          sVar1 = local_28._2_2_ + 1;
                          local_28 = (void *)CONCAT22(sVar1,(undefined2)local_28);
                        } while (sVar1 < local_8c4);
                      }
                      uVar5 = (**(code **)(local_30 + 0x20))(param_2);
                      if (uVar5 == 0) goto LAB_1000340f;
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
LAB_100033f6:
  if (local_11 != '\0') {
    (**(code **)(*param_2 + 0x20))(param_2);
  }
  uVar4 = uVar5;
  if (uVar5 == 0x80040054) {
    uVar4 = 0;
  }
LAB_1000340f:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 0x10))(local_1c);
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_2c != (int *)0x0) {
    FUN_10004260(local_2c);
    FUN_100050a0(local_2c);
  }
  if (local_18 != (int *)0x0) {
    if (local_24 != 0) {
      if (pcVar7 != (char *)0x0) {
        (**(code **)(*local_18 + 0x24))(local_18,local_24);
      }
      (**(code **)(*local_18 + 0x14))(local_18,local_24);
    }
    (**(code **)(*local_18 + 8))(local_18);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}


