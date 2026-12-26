
/* ==== FUN_100160a0 @ 100160a0 ==== 
 * signature: int __thiscall FUN_100160a0(void * this, undefined4 param_1)
 * body: 100160a0-10016175;1001617e-100161f7
 */

int __thiscall FUN_100160a0(void *this,undefined4 param_1)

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
  pcStack_c = FUN_100161f8;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  if ((*(int *)((int)this + 4) == 1) || (*(int *)((int)this + 4) == 6)) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020830;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_100220b8);
    }
    local_8 = 1;
    (**(code **)(*local_14 + 0x3c))(local_14,*(undefined4 *)((int)this + 8),param_1);
    local_8 = 0xffffffff;
    FUN_10016202();
  }
  else {
    local_1c = FUN_100168d0(*(undefined4 *)((int)this + 8),(int)this + 0x12);
    if (local_1c == 0) {
      *(undefined1 *)((int)this + 0x10) = 1;
      local_14 = (int *)0x0;
      local_18 = &PTR_FUN_10020830;
      puVar1 = (undefined4 *)FUN_10018610();
      (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
      if (local_14 == (int *)0x0) {
        FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_1a8,&DAT_100220b8);
      }
      local_8 = 0;
      (**(code **)(*local_14 + 0x3c))(local_14,(int)this + 0x12,param_1);
      local_8 = 0xffffffff;
      FUN_10016176();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


