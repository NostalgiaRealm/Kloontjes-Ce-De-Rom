
/* ==== FUN_100143b0 @ 100143b0 ==== 
 * signature: int __thiscall FUN_100143b0(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 100143b0-1001456f
 */

int __thiscall FUN_100143b0(void *this,undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b0 [392];
  int local_28;
  int local_24;
  undefined **local_20;
  int *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10014578;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_28 = -0x7ffbffff;
  }
  else {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020830;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020248,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1b0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1b0,&DAT_100220b8);
    }
    local_8 = 0;
    local_20 = &PTR_FUN_10020b50;
    local_1c = (int *)0x0;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020258,&local_1c);
    if (local_1c == (int *)0x0) {
      FUN_100175c0(local_1b0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1b0,&DAT_100220b8);
    }
    iVar1 = (int)this + 0x12;
    local_8._0_1_ = 1;
    local_28 = (**(code **)(*local_1c + 0x18))
                         (local_1c,*(undefined4 *)((int)this + 8),param_2,iVar1);
    if (local_28 == 0) {
      iVar3 = (**(code **)(*local_14 + 0x28))(local_14,iVar1,&local_24);
      if (iVar3 != 0) {
        FUN_100175c0(local_1b0,(char *)0x0,(char *)0x0,0,iVar3);
        __CxxThrowException_8(local_1b0,&DAT_100220b8);
      }
      if (local_24 != 3) {
        iVar3 = FUN_10016500(iVar1,iVar1);
        if (iVar3 != 0) {
          FUN_100181f0(local_1b0,(char *)0x0,(char *)0x0,0,iVar3);
          __CxxThrowException_8(local_1b0,&DAT_10022560);
        }
      }
      *(undefined1 *)((int)this + 0x10) = 1;
      local_28 = (**(code **)(*local_14 + 0x48))(local_14,iVar1,(undefined4 *)((int)this + 0xc));
      local_8 = (uint)local_8._1_3_ << 8;
      *param_1 = *(undefined4 *)((int)this + 0xc);
      FUN_10014570();
      local_8 = 0xffffffff;
      FUN_10014582();
    }
    else {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10014570();
      local_8 = 0xffffffff;
      FUN_10014582();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}


