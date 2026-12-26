
/* ==== FUN_100074e0 @ 100074e0 ==== 
 * signature: int __thiscall FUN_100074e0(void * this, undefined4 param_1)
 * body: 100074e0-100076cf
 */

int __thiscall FUN_100074e0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_678 [396];
  undefined1 local_4ec [396];
  undefined1 local_360 [396];
  undefined1 local_1d4 [396];
  undefined4 local_48;
  undefined4 local_44;
  undefined **local_40;
  int *local_3c;
  undefined **local_38;
  int *local_34 [7];
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007713;
  *unaff_FS_OFFSET = &local_10;
  local_34[0] = (int *)0x0;
  local_38 = &PTR_FUN_10014028;
  local_14 = &stack0xfffff97c;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,local_34);
  if (local_34[0] == (int *)0x0) {
    FUN_10004640(local_678,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_678,&DAT_10016128);
  }
  local_8 = 0;
  local_40 = &PTR_FUN_10015038;
  local_3c = (int *)0x0;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_3c);
  if (local_3c == (int *)0x0) {
    FUN_10004640(local_4ec,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_4ec,&DAT_10016128);
  }
  local_8._0_1_ = 1;
  local_48 = 0;
  local_44 = 0;
  if ((*(int *)((int)this + 4) == 0) &&
     ((local_18 = (**(code **)(*local_3c + 0xc))(local_3c,*(undefined4 *)((int)this + 8)),
      local_18 != 0 ||
      (local_18 = (**(code **)(*local_34[0] + 0x28))
                            (local_34[0],*(undefined4 *)((int)this + 8),(int *)((int)this + 4)),
      local_18 != 0)))) {
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000770b();
    local_8 = 0xffffffff;
    FUN_1000771d();
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_18 = (**(code **)(*local_34[0] + 100))(local_34[0],param_1,&local_48);
    if (local_18 != 0) {
      FUN_10004640(local_360,(char *)0x0,s____source_MMList_cpp_100182ac,0x41,local_18);
      __CxxThrowException_8(local_360,&DAT_10016128);
    }
    local_18 = (**(code **)(*local_3c + 0x10))(local_3c,*(undefined4 *)((int)this + 8),&local_48);
    if (local_18 != 0) {
      FUN_10004640(local_1d4,(char *)0x0,s____source_MMList_cpp_100182ac,0x45,local_18);
      __CxxThrowException_8(local_1d4,&DAT_10016128);
    }
    local_8 = 1;
    (**(code **)(*local_34[0] + 0x30))(local_34[0],&local_48);
    local_8 = local_8 & 0xffffff00;
    FUN_1000770b();
    local_8 = 0xffffffff;
    FUN_1000771d();
    local_18 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


