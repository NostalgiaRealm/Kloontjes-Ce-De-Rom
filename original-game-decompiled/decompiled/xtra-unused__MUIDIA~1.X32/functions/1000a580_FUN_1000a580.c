
/* ==== FUN_1000a580 @ 1000a580 ==== 
 * signature: int __thiscall FUN_1000a580(void * this, int param_1)
 * body: 1000a580-1000a803;1000a80f-1000a887;1000a8ae-1000a8d6
 */

int __thiscall FUN_1000a580(void *this,int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_6f8 [396];
  undefined1 local_56c [396];
  undefined1 local_3e0 [396];
  undefined1 local_254 [396];
  undefined1 local_c8 [28];
  undefined1 local_ac [28];
  undefined1 local_90 [28];
  undefined1 local_74 [12];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];
  undefined4 local_20;
  int local_1c;
  int *local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a914;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffff8fc;
  iVar5 = 0;
  local_18 = (int *)0x0;
  local_1c = 0;
  local_58 = 0;
  local_54 = 0;
  local_60 = 0;
  uVar4 = 1;
  local_5c = 0;
  local_68 = 0;
  local_64 = 0;
  local_30 = 1;
  local_20 = 0;
  local_28[0] = 0;
  local_2c = 0;
  local_38[0] = 0;
  local_8 = 0;
  puVar1 = &stack0xfffff8fc;
  if (*(int *)this != 3) {
    FUN_10017860(local_6f8,s_not_in_valid_state_1002a50c,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_6f8,&DAT_10021e98);
    puVar1 = local_14;
  }
  local_14 = puVar1;
  if (*(int *)(param_1 + 0x14) < 2) {
    FUN_10017860(local_254,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_254,&DAT_10021e98);
  }
  else {
    local_58 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 8);
    local_54 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
    FUN_10015150(local_74,&local_58,0);
    local_8._1_3_ = (uint3)((uint)local_8 >> 8);
    local_8._0_1_ = 2;
    iVar2 = FUN_10014270(local_74);
    switch(iVar2) {
    case 0x8e:
      uVar4 = 1;
      break;
    case 0x8f:
      uVar4 = 2;
      break;
    case 0x90:
      uVar4 = 3;
      break;
    case 0x91:
      uVar4 = 4;
      break;
    case 0x92:
      uVar4 = 5;
      break;
    case 0x93:
      uVar4 = 6;
    }
    FUN_100142a0(local_74,&local_30);
    FUN_100142b0(local_74,&local_68);
    FUN_100158c0(local_90,&local_68,1);
    local_8._0_1_ = 3;
    FUN_10015e10(local_90,&local_2c);
    FUN_100142d0(local_74,&local_60);
    FUN_100158c0(local_ac,&local_60,1);
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_10015e10(local_ac,local_28);
    iVar2 = FUN_10014300(local_74);
    switch(iVar2) {
    case 0x89:
      local_20 = 1;
      break;
    case 0x8a:
      local_20 = 2;
      break;
    case 0x8b:
      local_20 = 3;
      break;
    case 0x8c:
      local_20 = 4;
      break;
    case 0x8d:
      local_20 = 5;
      break;
    default:
      local_20 = 0;
    }
    FUN_10014330(local_74,local_38);
    piVar3 = (int *)FUN_10018610();
    (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_10020708,&DAT_100206c8,&local_18);
    if (local_18 == (int *)0x0) {
      FUN_10017f30(local_56c,(char *)0x0,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(local_56c,&DAT_10022248);
    }
    if (local_38[0] == 0) {
      if (local_18 != (int *)0x0) {
        iVar5 = (**(code **)(*local_18 + 0xc))
                          (local_18,local_28[0],local_2c,uVar4,local_30,local_20);
      }
    }
    else if (local_18 != (int *)0x0) {
      iVar5 = (**(code **)(*local_18 + 0x10))(local_18,local_28[0],local_2c,uVar4,local_30,local_20)
      ;
    }
    if (iVar5 < 6) {
      FUN_100158c0(local_c8,param_1 + 0xc,0);
      local_8._0_1_ = 5;
      local_1c = FUN_10016210(iVar5);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_1000a804();
      iVar5 = local_1c;
    }
    local_1c = iVar5;
    if (local_1c != 0) {
      FUN_100181f0(local_3e0,(char *)0x0,(char *)0x0,0,local_1c);
      __CxxThrowException_8(local_3e0,&DAT_10022560);
    }
    local_8._0_1_ = 3;
    FUN_1000a888();
    local_8._0_1_ = 2;
    FUN_1000a893();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000a8a6();
  }
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    local_1c = (**(code **)(*local_18 + 8))(local_18);
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


