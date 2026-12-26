
/* ==== FUN_100123c8 @ 100123c8 ==== 
 * signature: undefined __thiscall FUN_100123c8(void * this, int param_1, uint param_2)
 * body: 100123c8-100125bd
 */

void __thiscall FUN_100123c8(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100125d0;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  local_24 = 0;
  FUN_10006d90();
  if (*(int *)((int)this + 4) == 0) {
    puVar1 = FUN_10002d20(local_2c,0xffffe0b0);
    local_8 = 0;
    local_28 = *puVar1;
    __CxxThrowException_8(&local_28,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100125c7();
  }
  local_18 = FUN_1000dea4(*(undefined4 **)((int)this + 8));
  local_20 = FUN_1000de35(*(int *)((int)this + 8));
  for (local_1c = 0; local_1c < local_18; local_1c = local_1c + 1) {
    if (*(int *)(local_1c * 0x130 + 0x118 + local_20) != 0) {
      FUN_10006d90();
      if (*(int *)(local_1c * 0x130 + 300 + local_20) == 0) {
        puVar1 = FUN_10002d20(local_34,0xffffe0ba);
        local_8 = 1;
        local_30 = *puVar1;
        __CxxThrowException_8(&local_30,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_100125be();
      }
      local_24 = FUN_100125eb(*(int *)(local_1c * 0x130 + 300 + local_20),
                              *(undefined4 *)(local_1c * 0x130 + 0x104 + local_20),
                              local_14 + param_1,param_2,(int *)&local_14);
      if (local_24 != 0) goto LAB_100125ab;
    }
  }
  if (local_14 != param_2) {
    FUN_10006d90();
  }
LAB_100125ab:
  FUN_1000de5c(*(int *)((int)this + 8));
  FUN_100125da();
  return;
}


