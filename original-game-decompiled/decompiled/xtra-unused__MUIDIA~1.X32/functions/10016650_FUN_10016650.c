
/* ==== FUN_10016650 @ 10016650 ==== 
 * signature: int __thiscall FUN_10016650(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10016650-1001677d;10016786-100167cf
 */

int __thiscall FUN_10016650(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b8 [392];
  int local_30;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined **local_20;
  int *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100167d0;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1b8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1b8,&DAT_100220b8);
  }
  local_8 = 0;
  if (*(int *)((int)this + 4) == 2) {
    local_30 = (**(code **)(*local_14 + 0x20))(local_14,param_1,&local_1c);
    if (local_30 == 0) {
      local_30 = (**(code **)(*local_14 + 0x5c))(local_14,local_1c,param_2);
    }
  }
  else {
    local_30 = (**(code **)(*local_14 + 100))(local_14,param_1,local_2c);
    if (local_30 == 0) {
      local_30 = (**(code **)(*local_14 + 0x20))(local_14,s_Value_1002b0fc,&local_24);
      if (local_30 == 0) {
        local_1c = (int *)0x0;
        local_20 = &PTR_FUN_10020b34;
        puVar1 = (undefined4 *)FUN_10018610();
        (**(code **)*puVar1)(puVar1,&DAT_100205c8,&local_1c);
        if (local_1c == (int *)0x0) {
          FUN_100175c0(local_1b8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
          __CxxThrowException_8(local_1b8,&DAT_100220b8);
        }
        local_8._0_1_ = 1;
        local_30 = (**(code **)(*local_1c + 0x14))(local_1c,local_24,1,local_2c,param_2);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_1001677e();
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_100167da();
  *unaff_FS_OFFSET = local_10;
  return local_30;
}


