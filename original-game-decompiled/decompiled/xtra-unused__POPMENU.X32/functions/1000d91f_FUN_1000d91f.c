
/* ==== FUN_1000d91f @ 1000d91f ==== 
 * signature: undefined __thiscall FUN_1000d91f(void * this, int param_1)
 * body: 1000d91f-1000d9c3
 */

void __thiscall FUN_1000d91f(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d9cd;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  if (*(int *)((int)this + 8) == 0) {
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8 = 0;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000d9c4();
  }
  else {
    FUN_1000debf((int)this);
    FUN_1000df4b(this,*(int *)this + 1,param_1);
    *(int *)this = *(int *)this + 1;
  }
  FUN_1000d9d7();
  return;
}


