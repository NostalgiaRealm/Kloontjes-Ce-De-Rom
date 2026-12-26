
/* ==== FUN_100087f0 @ 100087f0 ==== 
 * signature: int __thiscall FUN_100087f0(void * this, undefined4 * param_1)
 * body: 100087f0-100088f0;100088f9-10008993
 */

int __thiscall FUN_100087f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  undefined **local_1c;
  int *local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008994;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_20 = -0x7ffbffff;
  }
  else {
    local_14 = this;
    if (*(int *)((int)this + 0xc) == 0) {
      if (*(int *)((int)this + 4) == 3) {
        *(undefined1 *)((int)this + 0x10) = 0;
        local_18 = (int *)0x0;
        local_1c = &PTR_FUN_10014028;
        puVar1 = (undefined4 *)FUN_10005730();
        (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_18);
        if (local_18 == (int *)0x0) {
          FUN_10004640(local_1a8,s_Interface_Missing__10018030,
                       s__________includes_MuiHelpr_h_100181c8,0x9b,0x80040014);
          __CxxThrowException_8(local_1a8,&DAT_10016128);
        }
        local_8 = 1;
        local_20 = (**(code **)(*local_18 + 0x48))
                             (local_18,*(undefined4 *)((int)local_14 + 8),(int)local_14 + 0xc);
        local_8 = 0xffffffff;
        FUN_1000899e();
      }
      else {
        local_20 = FUN_10008fc0(*(undefined4 *)((int)this + 8),(int)this + 0x12);
        if (local_20 != 0) goto LAB_10008827;
        *(undefined1 *)((int)local_14 + 0x10) = 1;
        local_18 = (int *)0x0;
        local_1c = &PTR_FUN_10014028;
        puVar1 = (undefined4 *)FUN_10005730();
        (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_18);
        if (local_18 == (int *)0x0) {
          FUN_10004640(local_1a8,s_Interface_Missing__10018030,
                       s__________includes_MuiHelpr_h_100181c8,0x9b,0x80040014);
          __CxxThrowException_8(local_1a8,&DAT_10016128);
        }
        local_8 = 0;
        local_20 = (**(code **)(*local_18 + 0x48))(local_18,(int)this + 0x12,(int)local_14 + 0xc);
        local_8 = 0xffffffff;
        FUN_100088f1();
      }
    }
    *param_1 = *(undefined4 *)((int)local_14 + 0xc);
  }
LAB_10008827:
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


