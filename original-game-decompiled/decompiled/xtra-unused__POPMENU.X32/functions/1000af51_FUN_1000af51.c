
/* ==== FUN_1000af51 @ 1000af51 ==== 
 * signature: undefined __thiscall FUN_1000af51(void * this, int param_1, uint param_2)
 * body: 1000af51-1000b048
 */

void __thiscall FUN_1000af51(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b052;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = 0;
  local_14 = 0;
  local_1c = (**(code **)(*(int *)this + 0x1c))();
  FUN_10006d90();
  if (*(int *)((int)this + 0x10) == 0) {
    puVar1 = FUN_10002d20(local_24,0xffffe0ba);
    local_8 = 0;
    local_20 = *puVar1;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000b049();
  }
  else {
    (**(code **)(*(int *)this + 0x18))(local_1c + param_2);
    local_18 = *(int *)((int)this + 0xc);
    local_14 = (**(code **)(*(int *)this + 0x28))();
    FUN_10016527(local_1c + local_14,param_1,param_2,0);
    if (local_18 == 0) {
      (**(code **)(*(int *)this + 0x2c))();
    }
  }
  FUN_1000b05c();
  return;
}


