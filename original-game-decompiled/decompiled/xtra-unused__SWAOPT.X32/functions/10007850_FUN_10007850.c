
/* ==== FUN_10007850 @ 10007850 ==== 
 * signature: int __thiscall FUN_10007850(void * this, undefined4 param_1)
 * body: 10007850-10007a13
 */

int __thiscall FUN_10007850(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b4 [392];
  int local_2c;
  undefined **local_28;
  int *local_24;
  undefined **local_20;
  int *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007a24;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1b4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b4,&DAT_10016128);
  }
  local_8 = 0;
  local_20 = &PTR_FUN_10015038;
  local_1c = (int *)0x0;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_1c);
  if (local_1c == (int *)0x0) {
    FUN_10004640(local_1b4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b4,&DAT_10016128);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)((int)this + 4) == 0) {
    local_2c = (**(code **)(*local_1c + 0xc))(local_1c,*(undefined4 *)((int)this + 8));
    if (local_2c == 0) {
      local_2c = (**(code **)(*local_14 + 0x28))
                           (local_14,*(undefined4 *)((int)this + 8),(int *)((int)this + 4));
      if (local_2c == 0) goto LAB_1000797f;
    }
    local_8 = local_8 & 0xffffff00;
    FUN_10007a1c();
    local_8 = 0xffffffff;
    FUN_10007a2e();
  }
  else {
LAB_1000797f:
    local_24 = (int *)0x0;
    local_28 = &PTR_FUN_10015038;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_24);
    if (local_24 == (int *)0x0) {
      FUN_10004640(local_1b4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1b4,&DAT_10016128);
    }
    local_8._0_1_ = 2;
    local_2c = (**(code **)(*local_24 + 0x10))(local_24,*(undefined4 *)((int)this + 8),param_1);
    local_8._0_1_ = 1;
    FUN_10007a14();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10007a1c();
    local_8 = 0xffffffff;
    FUN_10007a2e();
  }
  *unaff_FS_OFFSET = local_10;
  return local_2c;
}


