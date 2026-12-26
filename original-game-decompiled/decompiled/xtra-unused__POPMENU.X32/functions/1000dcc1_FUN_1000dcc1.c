
/* ==== FUN_1000dcc1 @ 1000dcc1 ==== 
 * signature: undefined __thiscall FUN_1000dcc1(void * this, uint param_1)
 * body: 1000dcc1-1000dd7e
 */

void __thiscall FUN_1000dcc1(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000dd88;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  local_18 = FUN_1000e125(this,param_1);
  FUN_10006d90();
  if (*(int *)((int)this + 8) == 0) {
    puVar1 = FUN_10002d20(local_20,0xffffe0ba);
    local_8 = 0;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000dd7f();
  }
  else {
    local_14 = (**(code **)(**(int **)((int)this + 8) + 0x34))();
    local_14 = local_14 + *(int *)((int)this + 4) * local_18;
  }
  FUN_1000dd92();
  return;
}


