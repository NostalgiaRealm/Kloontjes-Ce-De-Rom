
/* ==== FUN_1001b9d0 @ 1001b9d0 ==== 
 * signature: undefined __thiscall FUN_1001b9d0(void * this, int param_1)
 * body: 1001b9d0-1001bacd
 */

void __thiscall FUN_1001b9d0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001bae0;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006da0(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039af4;
  *(int *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 4) = 0;
  }
  else if (param_1 == 1) {
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (param_1 == 2) {
    *(undefined4 *)((int)this + 4) = 2;
  }
  else {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_18,0xffffe0a8);
    local_8._0_1_ = 1;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1001bace();
  }
  local_8 = 0xffffffff;
  FUN_1001baea();
  return;
}


