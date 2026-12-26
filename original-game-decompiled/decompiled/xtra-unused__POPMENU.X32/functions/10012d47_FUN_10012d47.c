
/* ==== FUN_10012d47 @ 10012d47 ==== 
 * signature: undefined __thiscall FUN_10012d47(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10012d47-10012eb2
 */

void __thiscall FUN_10012d47(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10012ebc;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  FUN_10006d90();
  if (*(int *)((int)this + 4) == 0) {
    puVar1 = FUN_10002d20(local_24,0xffffe0b0);
    local_8 = 0;
    local_20 = *puVar1;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10012eb3();
  }
  local_14 = FUN_1000dea4(*(undefined4 **)((int)this + 8));
  local_1c = FUN_1000de35(*(int *)((int)this + 8));
  for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
    if ((*(int *)(local_18 * 0x130 + 300 + local_1c) != 0) &&
       (*(int *)(local_18 * 0x130 + 0x108 + local_1c) != 0)) {
      (**(code **)(*(int *)this + 0x30))
                (param_1,*(undefined4 *)(local_18 * 0x130 + 0x100 + local_1c),param_2,
                 *(undefined4 *)(local_18 * 0x130 + 300 + local_1c),param_3);
    }
  }
  FUN_1000de5c(*(int *)((int)this + 8));
  FUN_10012ec6();
  return;
}


