
/* ==== FUN_1000a851 @ 1000a851 ==== 
 * signature: undefined __thiscall FUN_1000a851(void * this, HGLOBAL param_1)
 * body: 1000a851-1000a94b
 */

void __thiscall FUN_1000a851(void *this,HGLOBAL param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  LPVOID local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a95e;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_1000b1e0(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10039324;
  FUN_10006d90();
  if (param_1 == (HGLOBAL)0x0) {
    puVar1 = FUN_10002d20(local_24,0xffffe0ba);
    local_8._0_1_ = 1;
    local_20 = *puVar1;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000a94c();
  }
  else {
    local_1c = GlobalSize(param_1);
  }
  FUN_1000a979(this,local_1c,0);
  local_14 = GlobalLock(param_1);
  local_18 = FUN_1000ab50((int)this);
  FUN_10016527(local_18,(int)local_14,local_1c,0);
  FUN_1000ac60((int)this);
  GlobalUnlock(param_1);
  local_8 = 0xffffffff;
  FUN_1000a968();
  return;
}


