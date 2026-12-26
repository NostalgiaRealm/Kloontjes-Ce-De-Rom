
/* ==== FUN_1000a180 @ 1000a180 ==== 
 * signature: int __stdcall FUN_1000a180(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char param_5, char param_6, int param_7, int param_8, uint param_9)
 * body: 1000a180-1000a410
 */

int FUN_1000a180(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                char param_5,char param_6,int param_7,int param_8,uint param_9)

{
  char cVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined1 local_70 [28];
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  undefined1 local_2c [24];
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a439;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_14 = -0x7ffbffff;
  }
  else {
    *param_1 = 0x34;
    param_1[3] = 0x5a;
    uVar3 = param_4;
    FUN_10008270(local_2c,param_1 + 1,0);
    local_8 = 0;
    FUN_10008c10(uVar3);
    local_8 = 0xffffffff;
    FUN_1000a443();
    FUN_10006b60(local_54,param_1 + 4,0);
    local_8 = 2;
    local_48 = 0;
    local_44 = 0;
    FUN_10006b60(local_38,&local_48,1);
    local_8._0_1_ = 4;
    local_14 = FUN_1000aed0(local_38,&param_2);
    if (local_14 == 0) {
      local_14 = FUN_1000af90(local_38,&param_3);
      if (local_14 == 0) {
        iVar2 = 0;
        if (param_7 != 0) {
          local_14 = FUN_1000b050(local_38,&param_7);
          iVar2 = local_14;
          if (local_14 != 0) {
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_1000a421();
            local_8 = 0xffffffff;
            FUN_1000a431();
            goto LAB_1000a1a7;
          }
        }
        local_14 = iVar2;
        if ((param_9 & 0x7fffffff) != 0 || param_8 != 0) {
          local_14 = FUN_1000b110(local_38,&param_8);
          if (local_14 != 0) {
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_1000a421();
            local_8 = 0xffffffff;
            FUN_1000a431();
            goto LAB_1000a1a7;
          }
        }
        local_14 = FUN_10007440(local_54,&local_48);
        cVar1 = param_5;
        if (local_14 == 0) {
          if ((param_5 != '\0') || (iVar2 = 0, param_6 != '\0')) {
            local_40 = 0;
            local_3c = 0;
            FUN_100081f0(local_70,&local_40,1);
            local_8._0_1_ = 5;
            if (cVar1 != '\0') {
              local_14 = FUN_10008250(local_70,'\x01');
            }
            if (local_14 != 0) {
              local_8._0_1_ = 4;
              FUN_1000a411();
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_1000a421();
              local_8 = 0xffffffff;
              FUN_1000a431();
              goto LAB_1000a1a7;
            }
            if (param_6 != '\0') {
              FUN_10008260(local_70,'\x01');
            }
            local_14 = FUN_10007470(local_54,&local_40);
            local_8._0_1_ = 4;
            if (local_14 != 0) {
              FUN_1000a411();
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_1000a421();
              local_8 = 0xffffffff;
              FUN_1000a431();
              goto LAB_1000a1a7;
            }
            FUN_1000a411();
            iVar2 = local_14;
          }
          local_14 = iVar2;
          local_8 = CONCAT31(local_8._1_3_,2);
          FUN_1000a421();
          local_8 = 0xffffffff;
          FUN_1000a431();
          local_14 = 0;
        }
        else {
          local_8 = CONCAT31(local_8._1_3_,2);
          FUN_1000a421();
          local_8 = 0xffffffff;
          FUN_1000a431();
        }
      }
      else {
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_1000a421();
        local_8 = 0xffffffff;
        FUN_1000a431();
      }
    }
    else {
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_1000a421();
      local_8 = 0xffffffff;
      FUN_1000a431();
    }
  }
LAB_1000a1a7:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


