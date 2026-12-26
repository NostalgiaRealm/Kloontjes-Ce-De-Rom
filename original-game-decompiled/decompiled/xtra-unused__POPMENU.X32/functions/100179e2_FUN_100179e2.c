
/* ==== FUN_100179e2 @ 100179e2 ==== 
 * signature: undefined __thiscall FUN_100179e2(void * this, HGLOBAL param_1)
 * body: 100179e2-10017ace
 */

void __thiscall FUN_100179e2(void *this,HGLOBAL param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10017aee;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_100179c0(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1003974c;
  local_18 = (void *)FUN_1002e070(0x20);
  local_8._0_1_ = 1;
  if (local_18 == (void *)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_1000a851(local_18,param_1);
  }
  local_8._0_1_ = 0;
  *(undefined4 *)((int)this + 4) = local_1c;
  local_14 = (uint)(*(int *)((int)this + 4) == 0);
  if (local_14 != 0) {
    puVar1 = FUN_10002d20(local_24,0xffffe0be);
    local_8._0_1_ = 2;
    local_20 = *puVar1;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10017acf();
  }
  local_8 = 0xffffffff;
  FUN_10017af8();
  return;
}


