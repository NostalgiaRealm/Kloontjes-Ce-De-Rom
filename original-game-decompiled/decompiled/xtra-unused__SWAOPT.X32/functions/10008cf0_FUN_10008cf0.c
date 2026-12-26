
/* ==== FUN_10008cf0 @ 10008cf0 ==== 
 * signature: int __thiscall FUN_10008cf0(void * this, undefined4 param_1)
 * body: 10008cf0-10008dcd;10008dd6-10008e55
 */

int __thiscall FUN_10008cf0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008e56;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  if ((*(int *)((int)this + 4) == 1) || (*(int *)((int)this + 4) == 6)) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 1;
    (**(code **)(*local_14 + 0x34))(local_14,*(undefined4 *)((int)this + 8),param_1);
    local_8 = 0xffffffff;
    FUN_10008e60();
  }
  else {
    local_1c = FUN_10009510(*(undefined4 *)((int)this + 8),(int)this + 0x12);
    if (local_1c == 0) {
      *(undefined1 *)((int)this + 0x10) = 1;
      local_14 = (int *)0x0;
      local_18 = &PTR_FUN_10014028;
      puVar1 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
      if (local_14 == (int *)0x0) {
        FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8
                     ,0x9b,0x80040014);
        __CxxThrowException_8(local_1a8,&DAT_10016128);
      }
      local_8 = 0;
      (**(code **)(*local_14 + 0x34))(local_14,(int)this + 0x12,param_1);
      local_8 = 0xffffffff;
      FUN_10008dce();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


