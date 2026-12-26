
/* ==== FUN_10015be0 @ 10015be0 ==== 
 * signature: int __thiscall FUN_10015be0(void * this, undefined4 param_1, int param_2)
 * body: 10015be0-10015d58;10015d69-10015dfb
 */

int __thiscall FUN_10015be0(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_34c [396];
  undefined1 local_1c0 [392];
  int local_38;
  undefined4 local_34 [2];
  undefined4 local_2c;
  int local_28;
  undefined **local_24;
  int *local_20;
  void *local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10015dfc;
  *unaff_FS_OFFSET = &local_10;
  if (param_2 == 0) {
    param_2 = *(int *)((int)this + 4);
  }
  local_1c = this;
  if ((param_2 == 0) || (param_2 == 3)) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020830;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1c0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1c0,&DAT_100220b8);
    }
    local_8 = 2;
    local_38 = (**(code **)(*local_14 + 100))(local_14,param_1,&local_2c);
    local_8 = 0xffffffff;
    FUN_10015e06();
    if (local_38 == 0) {
      FUN_10015a60(local_1c,&local_2c);
    }
  }
  else {
    local_14 = (int *)(uint)(uint3)local_14;
    local_38 = FUN_10016650(this,param_1,local_34);
    if (local_38 == 0) {
      local_24 = &PTR_FUN_10020830;
      local_20 = (int *)0x0;
      puVar1 = (undefined4 *)FUN_10018610();
      (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_20);
      if (local_20 == (int *)0x0) {
        FUN_100175c0(local_34c,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_34c,&DAT_100220b8);
      }
      local_8 = 0;
      (**(code **)(*local_20 + 0x28))(local_20,local_34,&local_28);
      local_8 = 0xffffffff;
      FUN_10015d59();
      if (local_28 != 0) {
        FUN_10015a60(local_1c,local_34);
        local_14 = (int *)0x1000000;
      }
    }
    if (local_14._3_1_ == '\0') {
      local_14 = (int *)0x0;
      local_18 = &PTR_FUN_10020830;
      puVar1 = (undefined4 *)FUN_10018610();
      (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
      if (local_14 == (int *)0x0) {
        FUN_100175c0(local_1c0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_1c0,&DAT_100220b8);
      }
      local_8 = 1;
      local_38 = (**(code **)(*local_14 + 100))(local_14,param_1,*(undefined4 *)((int)local_1c + 8))
      ;
      local_8 = 0xffffffff;
      FUN_10015d61();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_38;
}


