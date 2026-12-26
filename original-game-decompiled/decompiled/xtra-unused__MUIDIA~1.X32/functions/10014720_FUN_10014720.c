
/* ==== FUN_10014720 @ 10014720 ==== 
 * signature: int __thiscall FUN_10014720(void * this, undefined4 param_1)
 * body: 10014720-100148cf
 */

int __thiscall FUN_10014720(void *this,undefined4 param_1)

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
  pcStack_c = FUN_100148e0;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1b4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1b4,&DAT_100220b8);
  }
  local_8 = 0;
  local_20 = &PTR_FUN_10020b50;
  local_1c = (int *)0x0;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020258,&local_1c);
  if (local_1c == (int *)0x0) {
    FUN_100175c0(local_1b4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1b4,&DAT_100220b8);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)((int)this + 4) == 0) {
    local_2c = (**(code **)(*local_1c + 0xc))(local_1c,*(undefined4 *)((int)this + 8));
    if (local_2c == 0) {
      local_2c = (**(code **)(*local_14 + 0x28))
                           (local_14,*(undefined4 *)((int)this + 8),(int *)((int)this + 4));
      if (local_2c == 0) goto LAB_10014841;
    }
    local_8 = local_8 & 0xffffff00;
    FUN_100148d8();
    local_8 = 0xffffffff;
    FUN_100148ea();
  }
  else {
LAB_10014841:
    local_24 = (int *)0x0;
    local_28 = &PTR_FUN_10020b50;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020258,&local_24);
    if (local_24 == (int *)0x0) {
      FUN_100175c0(local_1b4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1b4,&DAT_100220b8);
    }
    local_8._0_1_ = 2;
    local_2c = (**(code **)(*local_24 + 0x10))(local_24,*(undefined4 *)((int)this + 8),param_1);
    local_8._0_1_ = 1;
    FUN_100148d0();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_100148d8();
    local_8 = 0xffffffff;
    FUN_100148ea();
  }
  *unaff_FS_OFFSET = local_10;
  return local_2c;
}


