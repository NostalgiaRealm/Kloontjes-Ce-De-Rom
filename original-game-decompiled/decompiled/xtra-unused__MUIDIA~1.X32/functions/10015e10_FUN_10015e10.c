
/* ==== FUN_10015e10 @ 10015e10 ==== 
 * signature: int __thiscall FUN_10015e10(void * this, undefined4 * param_1)
 * body: 10015e10-10015f0a;10015f13-10015fa7
 */

int __thiscall FUN_10015e10(void *this,undefined4 *param_1)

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
  pcStack_c = FUN_10015fa8;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_20 = -0x7ffbffff;
  }
  else {
    local_14 = this;
    if (*(int *)((int)this + 0xc) == 0) {
      if (*(int *)((int)this + 4) == 3) {
        local_18 = (int *)0x0;
        local_1c = &PTR_FUN_10020830;
        *(undefined1 *)((int)this + 0x10) = 0;
        puVar1 = (undefined4 *)FUN_10018610();
        (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_18);
        if (local_18 == (int *)0x0) {
          FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
          __CxxThrowException_8(local_1a8,&DAT_100220b8);
        }
        local_8 = 1;
        local_20 = (**(code **)(*local_18 + 0x48))
                             (local_18,*(undefined4 *)((int)local_14 + 8),(int)local_14 + 0xc);
        local_8 = 0xffffffff;
        FUN_10015fb2();
      }
      else {
        local_20 = FUN_10016500(*(undefined4 *)((int)this + 8),(int)this + 0x12);
        if (local_20 != 0) goto LAB_10015e47;
        local_18 = (int *)0x0;
        local_1c = &PTR_FUN_10020830;
        *(undefined1 *)((int)local_14 + 0x10) = 1;
        puVar1 = (undefined4 *)FUN_10018610();
        (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_18);
        if (local_18 == (int *)0x0) {
          FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
          __CxxThrowException_8(local_1a8,&DAT_100220b8);
        }
        local_8 = 0;
        local_20 = (**(code **)(*local_18 + 0x48))(local_18,(int)this + 0x12,(int)local_14 + 0xc);
        local_8 = 0xffffffff;
        FUN_10015f0b();
      }
    }
    *param_1 = *(undefined4 *)((int)local_14 + 0xc);
  }
LAB_10015e47:
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


